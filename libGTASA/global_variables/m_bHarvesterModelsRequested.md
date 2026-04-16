# Global `m_bHarvesterModelsRequested`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a8d` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.h:513

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bHarvesterModelsRequested
// Address:  0xa72a8d
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:513


bool m_bHarvesterModelsRequested;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f240` | — | — | DATA | No |
| `0x4938b8` | CStreaming::StreamVehiclesAndPeds | CStreaming | WRITE | No |
| `0x493864` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x657444` | CStreaming::Init2 | CStreaming | WRITE | No |
