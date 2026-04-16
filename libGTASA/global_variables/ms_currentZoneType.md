# Global `ms_currentZoneType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a10` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:507

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_currentZoneType
// Address:  0xa72a10
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:507


sdword ms_currentZoneType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c68` | — | — | DATA | No |
| `0x493970` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b8c` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x49b060` | CStreaming::RemoveCurrentZonesModels | CStreaming | WRITE | No |
| `0x491910` | CStreaming::ReInit | CStreaming | WRITE | No |
| `0x497f34` | CStreaming::RemoveLoadedZoneModel | CStreaming | READ | No |
| `0x6575e4` | CStreaming::Init2 | CStreaming | WRITE | No |
