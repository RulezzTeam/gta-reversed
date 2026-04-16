# Global `fontBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1778` |
| **Type** | `GxtChar[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** font.cpp:95

**Plate Comment:** fontBuffer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fontBuffer
// Address:  0xde1778
// Type:     GxtChar[512]
// Size:     1024 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:95


GxtChar[512] fontBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cc8e0` | CFont::InitPerFrame | CFont | DATA | No |
| `0x7ccf08` | CFont::RenderFontBuffer | CFont | READ | No |
| `0x7cd47c` | CFont::RenderFontBuffer | CFont | DATA | No |
