# Global `desc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990260` |
| **Type** | `RQVertexBufferDescription` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 140 bytes |

## Comments

**EOL Comment:** EmuImmRendering.cpp:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: desc
// Address:  0x990260
// Type:     RQVertexBufferDescription
// Size:     140 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuImmRendering.cpp:34


RQVertexBufferDescription desc;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b4d8` | — | — | DATA | No |
| `0x331ac0` | _GLOBAL__sub_I_EmuImmRendering.cpp | — | WRITE | No |
| `0x348540` | emu_glEndInternal | — | WRITE | No |
| `0x3486e0` | emu_glEndInternal | — | PARAM | No |
| `0x348574` | emu_glEndInternal | — | WRITE | No |
