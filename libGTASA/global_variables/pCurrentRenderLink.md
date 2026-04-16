# Global `pCurrentRenderLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e98` |
| **Type** | `CLink<CEntity_*> *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.cpp:4151

**Plate Comment:** pCurrentRenderLink

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pCurrentRenderLink
// Address:  0xa72e98
// Type:     CLink<CEntity_*> *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:4151


CLink<CEntity_*> * pCurrentRenderLink;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x498dd8` | CStreaming::StartRenderEntities | CStreaming | WRITE | No |
| `0x498de8` | CStreaming::RenderEntity | CStreaming | READ | No |
| `0x498e1c` | CStreaming::RenderEntity | CStreaming | WRITE | No |
| `0x498e2c` | CStreaming::RemoveEntity | CStreaming | READ | No |
| `0x498e3c` | CStreaming::RemoveEntity | CStreaming | WRITE | No |
