# Global `m_pFirstPersonVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3df8` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Renderer.h:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pFirstPersonVehicle
// Address:  0xcd3df8
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:84


CEntity * m_pFirstPersonVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ebd8` | — | — | DATA | No |
| `0x5f663c` | CRenderer::SetupEntityVisibility | CRenderer | WRITE | No |
| `0x5f584c` | CRenderer::RenderFirstPersonVehicle | CRenderer | READ | No |
| `0x5f58c8` | CRenderer::RenderFirstPersonVehicle | CRenderer | READ | No |
| `0x5f5938` | CRenderer::RenderFirstPersonVehicle | CRenderer | READ | No |
| `0x5f44a8` | CRenderer::ScanWorld | CRenderer | WRITE | No |
