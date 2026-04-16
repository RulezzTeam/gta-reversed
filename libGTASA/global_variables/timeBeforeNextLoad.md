# Global `timeBeforeNextLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72ea4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:5460

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeBeforeNextLoad
// Address:  0xa72ea4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:5460


sdword timeBeforeNextLoad;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be68` | — | — | DATA | No |
| `0x493984` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493ff4` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493c10` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
| `0x493c00` | CStreaming::StreamZoneModels | CStreaming | WRITE | No |
