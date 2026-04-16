# Global `PTR_bOverrideRespawnBasePointForMission_0094e788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5d0`

### C-like Declaration

```c
// Global Variable: PTR_bOverrideRespawnBasePointForMission_0094e788
// Address:  0x94e788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5d0

pointer PTR_bOverrideRespawnBasePointForMission_0094e788 = 00a9a5d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ed130` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed348` | CRestart::ClearRespawnPointForDurationOfMission | CRestart | READ | No |
| `0x4ed328` | CRestart::SetRespawnPointForDurationOfMission | CRestart | READ | No |
| `0x4ecdcc` | CRestart::Initialise | CRestart | READ | No |
| `0x4ecf0c` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5d0` | — | — | — | DATA | No |
