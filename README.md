# wc clone

## what?

this is a wc clone created from scratch in C. this program will count the number of lines, words and letters in a given file.

## why?

to learn and gain experience in using C and for fun.

## how?

`main.c` - program entry point.

`wc.h` - contains function and constants definitions:

- `readLines()`
- `readWords()`
- `readLetters()`

## problems encountered

### the `count_words()` function

this was quite frustrating to deal with. the problem i faced is counting a word - basically i was unable to come up with a way to detect if i was reading a word or not. i solved that by simply taking a *modal* approach - if i was in a word, flip to true and increment word count, if not flip to false and continue iterating through the buffer.

## vs original wc benchmarks

### correctness

tested against GNU coreutils wc (9.x, `LANG=en_US.UTF-8`). all counts match
on ASCII-only files:

| file | metric | mine | gnu | result |
| ------ | -------- | ------ | ----- | -------- |
| tests/small.txt | words | 7 | 7 | match |
| tests/small.txt | lines | 2 | 2 | match |
| tests/whitespace.txt (tabs, double spaces, blank lines, no trailing newline) | words | 8 | 8 | match |
| tests/whitespace.txt | lines | 4 | 4 | match |
| tests/empty.txt | words/lines | 0 | 0 | match |
| /usr/share/dict/cracklib-small (493KB) | words | 54763 | 54763 | match |
| /usr/share/dict/cracklib-small | lines | 54763 | 54763 | match |
| /usr/share/hwdata/oui.txt (6.2MB) | lines | 235812 | 235812 | match |

`-c` is not directly comparable: gnu `wc -c` counts bytes, my `count_letters`
counts non-whitespace characters. my letter counts were verified against
`tr -d '[:space:]' < file | wc -c` - all match.

### performance

benchmarked on /usr/share/hwdata/oui.txt (6.2MB, 781738 words), best of 5
runs:

| flag | mine | gnu |
| ------ | ------ | ----- |
| -w | 54ms | 28ms |
| -l | 31ms | 5ms |
| -c | 50ms | 1ms |
