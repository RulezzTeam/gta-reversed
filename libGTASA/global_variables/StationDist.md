# Global `StationDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3030` |
| **Type** | `float[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** train.cpp:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StationDist
// Address:  0xdb3030
// Type:     float[6]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.cpp:75


float[6] StationDist;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e38` | — | — | DATA | No |
| `0x7a44a0` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a1fe8` | CTrain::FindMaximumSpeedToStopAtStations | CTrain | READ | No |
| `0x7a1130` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a0818` | CTrain::InitTrains | CTrain | WRITE | No |
| `0x7a48a8` | CTrain::FindNextStationPositionInDirection | CTrain | READ | No |
| `0x7a4984` | CTrain::FindNextStationPositionInDirection | CTrain | READ | No |
| `0x7a4940` | CTrain::FindNextStationPositionInDirection | CTrain | READ | No |
| `0x7a49e4` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |
| `0x7a4a84` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |
| `0x7a4ab8` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |
| `0x7a4780` | CTrain::IsNextStationAllowed | CTrain | READ | No |
| `0x7a481c` | CTrain::IsNextStationAllowed | CTrain | READ | No |
