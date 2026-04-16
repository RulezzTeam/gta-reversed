# Global `NewLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc320` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.h:238

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NewLine
// Address:  0xdcc320
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:238


uchar NewLine;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f190` | — | — | DATA | No |
| `0x7ce3e4` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce3f0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce4d0` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce690` | CFont::ProcessCurrentString | CFont | WRITE | No |
| `0x7cc8d4` | CFont::InitPerFrame | CFont | WRITE | No |
