# Global `ms_numPedsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a7c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:533

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numPedsLoaded
// Address:  0xa72a7c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:533


sdword ms_numPedsLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 49 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e808` | — | — | DATA | No |
| `0x49b910` | CStreaming::ClearSlots | CStreaming | READ | No |
| `0x49b91c` | CStreaming::ClearSlots | CStreaming | WRITE | No |
| `0x493f00` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493fc0` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493a9c` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493b90` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493bc4` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493bd8` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x49ba48` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49ba58` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49ba60` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49ba6c` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49bba4` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bbb4` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49bb18` | CStreaming::StreamPedsForInterior | CStreaming | READ | No |
| `0x49bb2c` | CStreaming::StreamPedsForInterior | CStreaming | WRITE | No |
| `0x49bf94` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bfa0` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | WRITE | No |
| `0x49bfb8` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49bfc4` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | WRITE | No |
| `0x49be4c` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | READ | No |
| `0x49c104` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | READ | No |
| `0x49c110` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | WRITE | No |
| `0x49b180` | CStreaming::RemoveInappropriatePedModels | CStreaming | READ | No |
| `0x49b18c` | CStreaming::RemoveInappropriatePedModels | CStreaming | WRITE | No |
| `0x49b280` | CStreaming::RemoveInappropriatePedModels | CStreaming | WRITE | No |
| `0x49af30` | CStreaming::RemoveCurrentZonesModels | CStreaming | WRITE | No |
| `0x492094` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x49209c` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x4920bc` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4920c4` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x4920e4` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4920ec` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x49210c` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492114` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x492134` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x49213c` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x49215c` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x492164` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x492184` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x49218c` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x4921ac` | CStreaming::RemoveModel | CStreaming | READ | No |
| `0x4921b4` | CStreaming::RemoveModel | CStreaming | WRITE | No |
| `0x497de0` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497e7c` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x497eb0` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x657584` | CStreaming::Init2 | CStreaming | WRITE | No |
