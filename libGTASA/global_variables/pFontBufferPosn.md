# Global `pFontBufferPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1b78` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** font.cpp:99

**Plate Comment:** pFontBufferPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pFontBufferPosn
// Address:  0xde1b78
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:99


GxtChar * pFontBufferPosn;  // uninitialized / value not decoded
```

## Writing Functions (decompiler STORE)

_P-code analysis — functions that write this symbol:_

- **Folder:** `CFont_RenderString_0x7cd7f4` | **Qualified:** `CFont::RenderString` | **Class / namespace:** `CFont`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cdb94` | CFont::RenderString | CFont | READ | No |
| `0x7cdbb8` | CFont::RenderString | CFont | READ | No |
| `0x7cdc44` | CFont::RenderString | CFont | READ | No |
| `0x7cdc4c` | CFont::RenderString | CFont | WRITE | No |
| `0x7cdc68` | CFont::RenderString | CFont | READ | No |
| `0x7cdc78` | CFont::RenderString | CFont | WRITE | No |
| `0x7cddb4` | CFont::RenderString | CFont | WRITE | No |
| `0x7cddcc` | CFont::RenderString | CFont | WRITE | No |
| `0x7cdce0` | CFont::RenderString | CFont | READ | No |
| `0x7cdd9c` | CFont::RenderString | CFont | WRITE | No |
| `0x7cdda8` | CFont::RenderString | CFont | READ | No |
| `0x7cc8e0` | CFont::InitPerFrame | CFont | WRITE | No |
| `0x7ccecc` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7ccf20` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd468` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd47c` | CFont::RenderFontBuffer | CFont | WRITE | No |
