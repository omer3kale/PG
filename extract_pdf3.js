const fs = require('fs');
const path = require('path');
const PDFParser = require(path.join(process.env.HOME || process.env.USERPROFILE, '.pdfextract2', 'node_modules', 'pdf2json'));

const input = process.argv[2];
const output = process.argv[3];
const pdfParser = new PDFParser();

pdfParser.on('pdfParser_dataReady', pdfData => {
  fs.writeFileSync(output + '.json', JSON.stringify(pdfData, null, 2));
  const pages = pdfData.Pages || [];
  console.log('pages', pages.length, 'keys', Object.keys(pdfData).slice(0,10).join(','));
  const text = pages.map((page, pi) => {
    const lines = [];
    if (page.Texts) {
      page.Texts.forEach(t => {
        const txt = t.R.map(r => decodeURIComponent(r.T)).join('');
        lines.push({y: t.y, x: t.x, txt});
      });
    }
    lines.sort((a,b) => a.y - b.y || a.x - b.x);
    return `---PAGE ${pi+1}---\n` + lines.map(l => l.txt).join(' ');
  }).join('\n\n');
  fs.writeFileSync(output, text);
  console.log('pages', pages.length, 'chars', text.length);
});

pdfParser.on('pdfParser_dataError', errData => {
  console.error('error', errData.parserError);
  process.exit(1);
});

pdfParser.loadPDF(input);
