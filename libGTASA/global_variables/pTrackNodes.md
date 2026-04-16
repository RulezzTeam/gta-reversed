# Global `pTrackNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3010` |
| **Type** | `CTrainNode *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** train.cpp:66

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pTrackNodes
// Address:  0xdb3010
// Type:     CTrainNode *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.cpp:66


CTrainNode *[4] pTrackNodes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f80` | — | — | DATA | No |
| `0x7a3f68` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4084` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a42f8` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a43c8` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a3494` | CTrain::FindPositionOnTrackFromCoors | CTrain | DATA | No |
| `0x7a362c` | CTrain::FindPositionOnTrackFromCoors | CTrain | DATA | No |
| `0x7a2db8` | CTrain::FindCoorsFromPositionOnTrack | CTrain | DATA | No |
| `0x7a3024` | CTrain::CreateMissionTrain | CTrain | READ | No |
| `0x7a30b0` | CTrain::CreateMissionTrain | CTrain | DATA | No |
| `0x7a0930` | CTrain::FindClosestTrackNode | CTrain | READ | No |
| `0x7a09c8` | CTrain::Shutdown | CTrain | READ | No |
| `0x7a09d8` | CTrain::Shutdown | CTrain | WRITE | No |
| `0x7a0b04` | CTrain::ProcessControl | CTrain | DATA | No |
| `0x7a05b0` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a0638` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a0800` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a083c` | CTrain::InitTrains | CTrain | PARAM | No |
