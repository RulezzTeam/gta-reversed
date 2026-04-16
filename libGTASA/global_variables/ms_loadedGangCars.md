# Global `ms_loadedGangCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a82` |
| **Type** | `int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** streaming.h:509

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_loadedGangCars
// Address:  0xa72a82
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:509


sword ms_loadedGangCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c88` | — | — | DATA | No |
| `0x49b068` | CStreaming::RemoveCurrentZonesModels | CStreaming | WRITE | No |
| `0x49a380` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a950` | CStreaming::StreamZoneModels_Gangs | CStreaming | WRITE | No |
| `0x49a5fc` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
