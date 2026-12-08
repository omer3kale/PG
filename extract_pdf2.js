const fs = require('fs');
const path = require('path');
const PDFParser = require(path.join(process.env.HOME || process.env.USERPROFILE, '.pdfextract2', 'node_modules', 'pdf2json'));

const input = process.argv[2];
const output = process.argv[3];
const pdfParser = new PDFParser();

pdfParser.on('pdfParser_dataReady', pdfData => {
  const text = pdfData.formImage.Pages.map(page => 
    page.Texts.map(t => decodeURIComponent(t.R.map(r => r.T).join(''))).join('\n')
  ).join('\n\n---PAGE BREAK---\n\n');
  fs.writeFileSync(output, text);
      console.log('pages', pdfData.Pages.length, 'chars', text.length);
});

pdfParser.on('pdfParser_dataError', errData => {
  console.error('error', errData.parserError);
  process.exit(1);
});

pdfParser.loadPDF(input);
