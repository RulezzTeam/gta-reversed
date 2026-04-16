# Global `m_bStreamHarvesterModelsThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a8c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.h:536

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bStreamHarvesterModelsThisFrame
// Address:  0xa72a8c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:536


bool m_bStreamHarvesterModelsThisFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2d0` | — | — | DATA | No |
| `0x4937fc` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x4938bc` | CStreaming::StreamVehiclesAndPeds | CStreaming | WRITE | No |
| `0x777ca0` | CAutomobile::ProcessHarvester | CAutomobile | WRITE | No |
| `0x65742c` | CStreaming::Init2 | CStreaming | WRITE | No |
