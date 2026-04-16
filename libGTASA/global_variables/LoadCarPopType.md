# Global `LoadCarPopType`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72eb4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:6245

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LoadCarPopType
// Address:  0xa72eb4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:6245


sdword LoadCarPopType;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492d94` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | READ | No |
| `0x492db4` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | WRITE | No |
