# Global `JPNIndexPunct`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc5d0` |
| **Type** | `short[9]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 18 bytes |

## Comments

**EOL Comment:** font.cpp:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: JPNIndexPunct
// Address:  0xdcc5d0
// Type:     short[9]
// Size:     18 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:109


short[9] JPNIndexPunct;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc38` | — | — | DATA | No |
| `0x7cbb94` | ReadMetFile | — | WRITE | No |
| `0x7cb750` | IsPunctuation | — | READ | No |
| `0x7cb6c4` | isJapanesePunctuation | — | READ | No |
| `0x7cb96c` | GetJapaneseWidth | — | READ | No |
| `0x7ced3c` | CFont::GetNextSpace | CFont | READ | No |
| `0x7ce2e4` | CFont::ProcessCurrentString | CFont | READ | No |
