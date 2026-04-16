# Global `GlobalColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9902ec` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuImmRendering.cpp:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GlobalColor
// Address:  0x9902ec
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuImmRendering.cpp:35


RQVector GlobalColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 30 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6c0` | — | — | DATA | No |
| `0x34a124` | emu_glColor4us | — | READ | No |
| `0x34a170` | emu_glColor4us | — | WRITE | No |
| `0x34a294` | emu_glColor4usv | — | READ | No |
| `0x34a2e4` | emu_glColor4usv | — | WRITE | No |
| `0x349880` | emu_glColor4f | — | READ | No |
| `0x3498b0` | emu_glColor4f | — | WRITE | No |
| `0x3499b8` | emu_glColor4fv | — | READ | No |
| `0x3499e8` | emu_glColor4fv | — | WRITE | No |
| `0x331adc` | _GLOBAL__sub_I_EmuImmRendering.cpp | — | WRITE | No |
| `0x349b14` | emu_glColor4s | — | READ | No |
| `0x349b60` | emu_glColor4s | — | WRITE | No |
| `0x349c90` | emu_glColor4sv | — | READ | No |
| `0x349ce4` | emu_glColor4sv | — | WRITE | No |
| `0x349e28` | emu_glColor4ub | — | READ | No |
| `0x349e74` | emu_glColor4ub | — | WRITE | No |
| `0x349f94` | emu_glColor4ubv | — | READ | No |
| `0x349fe4` | emu_glColor4ubv | — | WRITE | No |
| `0x349314` | emu_glColor4b | — | READ | No |
| `0x349360` | emu_glColor4b | — | WRITE | No |
| `0x349498` | emu_glColor4bv | — | READ | No |
| `0x3494d4` | emu_glColor4bv | — | WRITE | No |
| `0x3495f8` | emu_glColor4d | — | READ | No |
| `0x349628` | emu_glColor4d | — | WRITE | No |
| `0x349740` | emu_glColor4dv | — | READ | No |
| `0x349770` | emu_glColor4dv | — | WRITE | No |
| `0x348268` | SetGlobalColor | — | READ | No |
| `0x34829c` | SetGlobalColor | — | WRITE | No |
| `0x3482bc` | GetGlobalColor | — | DATA | No |
