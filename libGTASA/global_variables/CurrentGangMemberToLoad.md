# Global `CurrentGangMemberToLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72eac` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:5462

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentGangMemberToLoad
// Address:  0xa72eac
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:5462


sdword CurrentGangMemberToLoad;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a860` | — | — | DATA | No |
| `0x493c44` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493c84` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493ce0` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49a434` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x49a45c` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
