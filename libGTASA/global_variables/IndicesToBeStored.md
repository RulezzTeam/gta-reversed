# Global `IndicesToBeStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf7910` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Shadows.h:308

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IndicesToBeStored
// Address:  0xdf7910
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:308


sdword IndicesToBeStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8c8` | — | — | DATA | No |
| `0x7e2bd4` | CShadows::CastShadowEntityXYZ | CShadows | WRITE | No |
| `0x7e040c` | RenderBuffer::StartStoring | RenderBuffer | WRITE | No |
| `0x7e043c` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e163c` | CShadows::CastShadowEntityXY | CShadows | WRITE | No |
| `0x7e0048` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
