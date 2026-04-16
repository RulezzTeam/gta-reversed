# Global `VerticesToBeStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf7914` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Shadows.h:309

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: VerticesToBeStored
// Address:  0xdf7914
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:309


sdword VerticesToBeStored;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b190` | — | — | DATA | No |
| `0x7e2bf0` | CShadows::CastShadowEntityXYZ | CShadows | WRITE | No |
| `0x7e0410` | RenderBuffer::StartStoring | RenderBuffer | WRITE | No |
| `0x7e0504` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e1650` | CShadows::CastShadowEntityXY | CShadows | WRITE | No |
| `0x7e0054` | CShadows::RenderStaticShadows | CShadows | WRITE | No |
