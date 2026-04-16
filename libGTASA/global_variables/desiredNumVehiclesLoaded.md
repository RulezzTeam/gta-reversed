# Global `desiredNumVehiclesLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebdc` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.h:506

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0c 00 00 00`

**Decoded Value:** `0xc`

### C-like Declaration

```c
// Global Variable: desiredNumVehiclesLoaded
// Address:  0x95ebdc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  streaming.h:506

// Raw bytes (hex): 0c 00 00 00
// Decoded value:   0xc

sdword desiredNumVehiclesLoaded = 0xc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b68` | — | — | DATA | No |
| `0x4937cc` | CStreaming::StreamVehiclesAndPeds | CStreaming | READ | No |
| `0x657750` | CStreaming::Init2 | CStreaming | WRITE | No |
| `0x65ee84` | CStreaming::ReadIniFile | CStreaming | WRITE | No |
| `0x4944ec` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |
