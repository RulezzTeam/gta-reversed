# Global `ms_loadedGangs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a80` |
| **Type** | `int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** streaming.h:508

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_loadedGangs
// Address:  0xa72a80
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:508


sword ms_loadedGangs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b300` | — | — | DATA | No |
| `0x493c9c` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49b064` | CStreaming::RemoveCurrentZonesModels | CStreaming | WRITE | No |
| `0x49a36c` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a3f4` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a49c` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a5b8` | CStreaming::StreamZoneModels_Gangs | CStreaming | WRITE | No |
| `0x49a5a8` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a700` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x6575e8` | CStreaming::Init2 | CStreaming | WRITE | No |
