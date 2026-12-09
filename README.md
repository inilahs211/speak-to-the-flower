# Speak to the Flower: Bloom

A phygital flower that listens to how you speak. Kind words make it bloom and glow, harsh words make it wilt, an apology helps it heal, and if you leave it in silence it slowly wilts. It doesn't claim that plants hear words. It works as a mirror for how our words land on the people around us.

M.Des Experience Design end-term jury project, NIFT Mumbai, by Anamika Shrivastava, Manisha Bharti and Shalini.

## Try it

- **Live demo:** https://inilahs211.github.io/speak-to-the-flower/ (once GitHub Pages is turned on, see below)
- **Offline:** download `index.html` and open it in Chrome. Type, or press the mic button and speak, in English or Hinglish.

## What's in this repo

| Path | What it is |
|---|---|
| `index.html` | The Bloom web prototype (v3, glowing flower), all in one self-contained file |
| `hardware/bloom_flower.ino` | Arduino sketch: a servo on pin 9 opens the petals, an RGB LED on pins 3, 5 and 6 shows the mood. It reads a mood from 0 to 100 over serial at 9600 baud |
| `cards/` | Printable A4 sheets of the souvenir cards, including the print-ready CMYK Polaroid set. The back of each card has a QR code that opens the live demo |
| `deck/` | End-term jury presentation |
| `archive/index-v1-pink.html` | The first, pink version of the prototype |

## How Bloom listens

- Each word is scored from a weighted list of kind and harsh words, in the style of AFINN (Nielsen, 2011). Hinglish words are included.
- "Not" flips the next few words, and words like "so" or "very" make them count more (in the style of VADER, Hutto & Gilbert, 2014).
- An apology that comes soon after harsh words heals the flower faster, because repair matters in relationships (Gottman, 1999).
- Left in silence, the flower slowly drifts toward wilting, because care has to be ongoing.
- It is designed to feel social, because people treat responsive media as if it were social (Reeves & Nass, 1996).

## Turn on the live demo (GitHub Pages)

Go to Settings, then Pages. Under "Build and deployment", choose "Deploy from a branch", pick `main` and `/ (root)`, and click Save. After a minute or two the site is live at the link above.
