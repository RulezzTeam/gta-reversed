# Global `PTR_pTrackNodes_00951f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 30 db 00 00 00 00 00`

**Decoded Value:** `00db3010`

### C-like Declaration

```c
// Global Variable: PTR_pTrackNodes_00951f80
// Address:  0x951f80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 30 db 00 00 00 00 00
// Decoded value:   00db3010

pointer PTR_pTrackNodes_00951f80 = 00db3010;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3f60` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a42e0` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a345c` | CTrain::FindPositionOnTrackFromCoors | CTrain | READ | No |
| `0x7a2da0` | CTrain::FindCoorsFromPositionOnTrack | CTrain | READ | No |
| `0x7a300c` | CTrain::CreateMissionTrain | CTrain | READ | No |
| `0x7a30a0` | CTrain::CreateMissionTrain | CTrain | READ | No |
| `0x7a0910` | CTrain::FindClosestTrackNode | CTrain | READ | No |
| `0x7a09c4` | CTrain::Shutdown | CTrain | READ | No |
| `0x7a0af0` | CTrain::ProcessControl | CTrain | READ | No |
| `0x7a05a8` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a083c` | CTrain::InitTrains | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3010` | — | — | — | DATA | No |
