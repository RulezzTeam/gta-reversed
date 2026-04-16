# Global `FullWidthSpaceChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc5e4` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** font.cpp:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FullWidthSpaceChar
// Address:  0xdcc5e4
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:110


int FullWidthSpaceChar;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6f8` | — | — | DATA | No |
| `0x7cba28` | ReadMetFile | — | WRITE | No |
| `0x7cbbac` | ReadMetFile | — | WRITE | No |
| `0x7cb898` | GetJapaneseWidth | — | READ | No |
