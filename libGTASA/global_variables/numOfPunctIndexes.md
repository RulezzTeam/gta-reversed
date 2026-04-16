# Global `numOfPunctIndexes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc5cc` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** font.cpp:108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: numOfPunctIndexes
// Address:  0xdcc5cc
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:108


int numOfPunctIndexes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a908` | — | — | DATA | No |
| `0x7cba24` | ReadMetFile | — | WRITE | No |
| `0x7cbb80` | ReadMetFile | — | READ | No |
| `0x7cbb88` | ReadMetFile | — | WRITE | No |
| `0x7cb730` | IsPunctuation | — | READ | No |
| `0x7cb6a8` | isJapanesePunctuation | — | READ | No |
| `0x7cb94c` | GetJapaneseWidth | — | READ | No |
| `0x7cecfc` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce2c4` | CFont::ProcessCurrentString | CFont | READ | No |
