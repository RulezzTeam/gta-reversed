# Global `ShadowIndexList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf76b0` |
| **Type** | `RwImVertexIndex[24]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** Shadows.cpp:147

**Plate Comment:** ShadowIndexList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ShadowIndexList
// Address:  0xdf76b0
// Type:     RwImVertexIndex[24]
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:147


RwImVertexIndex[24] ShadowIndexList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e17a0` | CShadows::CastShadowEntityXY | CShadows | PARAM | No |
| `0x7e0168` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7dd3d4` | CShadows::Init | CShadows | WRITE | No |
