# Global `jCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde176c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** font.cpp:123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: jCount
// Address:  0xde176c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:123


int jCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e090` | — | — | DATA | No |
| `0x7cbc28` | ReadMetFile | — | WRITE | No |
| `0x7cb54c` | GetJIndex | — | READ | No |
| `0x7cb59c` | GetJIndex | — | READ | No |
| `0x7cb574` | GetJIndex | — | READ | No |
| `0x7cb5c4` | GetJIndex | — | READ | No |
| `0x7cb7e0` | GetJapaneseWidth | — | READ | No |
| `0x7cb810` | GetJapaneseWidth | — | READ | No |
| `0x7cb83c` | GetJapaneseWidth | — | READ | No |
| `0x7ccae8` | CFont::PrintChar | CFont | READ | No |
| `0x7ccc64` | CFont::PrintChar | CFont | READ | No |
| `0x7ccc44` | CFont::PrintChar | CFont | READ | No |
| `0x7ccd30` | CFont::PrintChar | CFont | READ | No |
