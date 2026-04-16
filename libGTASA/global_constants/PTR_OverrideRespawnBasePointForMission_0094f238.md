# Global `PTR_OverrideRespawnBasePointForMission_0094f238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f238` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 a5 a9 00 00 00 00 00`

**Decoded Value:** `00a9a5d4`

### C-like Declaration

```c
// Global Variable: PTR_OverrideRespawnBasePointForMission_0094f238
// Address:  0x94f238
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 a5 a9 00 00 00 00 00
// Decoded value:   00a9a5d4

pointer PTR_OverrideRespawnBasePointForMission_0094f238 = 00a9a5d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ed140` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed32c` | CRestart::SetRespawnPointForDurationOfMission | CRestart | READ | No |
| `0x4ecf1c` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9a5d4` | — | — | — | DATA | No |
