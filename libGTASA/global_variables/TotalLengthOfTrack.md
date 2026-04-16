# Global `TotalLengthOfTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3048` |
| **Type** | `float[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** train.cpp:64

**Plate Comment:** TotalLengthOfTrack

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalLengthOfTrack
// Address:  0xdb3048
// Type:     float[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.cpp:64


float[4] TotalLengthOfTrack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4478` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a37d8` | CTrain::FindPositionOnTrackFromCoors | CTrain | DATA | No |
| `0x7a1fc0` | CTrain::FindMaximumSpeedToStopAtStations | CTrain | READ | No |
| `0x7a0b08` | CTrain::ProcessControl | CTrain | DATA | No |
| `0x7a10fc` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a0850` | CTrain::InitTrains | CTrain | PARAM | No |
| `0x7a4a84` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |
