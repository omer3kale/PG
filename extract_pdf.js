const fs = require('fs');
const path = require('path');
const pdfParse = require(path.join(process.env.HOME || process.env.USERPROFILE, '.pdfextract', 'node_modules', 'pdf-parse', 'dist/pdf-parse/cjs/index.cjs'));
const input = process.argv[2];
const output = process.argv[3];
const data = fs.readFileSync(input);
pdfParse(data).then(r => {
  fs.writeFileSync(output, r.text);
  console.log('pages', r.numpages, 'chars', r.text.length);
}).catch(e => {
  console.error('error', e.message);
  process.exit(1);
});
