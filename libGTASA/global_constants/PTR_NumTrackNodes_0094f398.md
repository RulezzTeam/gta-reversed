# Global `PTR_NumTrackNodes_0094f398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 30 db 00 00 00 00 00`

**Decoded Value:** `00db3000`

### C-like Declaration

```c
// Global Variable: PTR_NumTrackNodes_0094f398
// Address:  0x94f398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 30 db 00 00 00 00 00
// Decoded value:   00db3000

pointer PTR_NumTrackNodes_0094f398 = 00db3000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3f4c` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a343c` | CTrain::FindPositionOnTrackFromCoors | CTrain | READ | No |
| `0x7a2d8c` | CTrain::FindCoorsFromPositionOnTrack | CTrain | READ | No |
| `0x7a3008` | CTrain::CreateMissionTrain | CTrain | READ | No |
| `0x7a090c` | CTrain::FindClosestTrackNode | CTrain | READ | No |
| `0x7a0af4` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a05f8` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a08d0` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a089c` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a0868` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a0840` | CTrain::InitTrains | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3000` | — | — | — | DATA | No |
