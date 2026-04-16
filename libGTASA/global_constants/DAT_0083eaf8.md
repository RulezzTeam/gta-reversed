# Global `DAT_0083eaf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83eaf8` |
| **Type** | `undefined4` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `80 96 18 4b`

**Decoded Value:** `0x4b189680`

### C-like Declaration

```c
// Global Variable: DAT_0083eaf8
// Address:  0x83eaf8
// Type:     undefined4
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 80 96 18 4b
// Decoded value:   0x4b189680

undefined4 DAT_0083eaf8 = 0x4b189680;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbbcc` | CPopulation::RemovePedsIfThePoolGetsFull | CPopulation | READ | No |
| `0x6cc5ac` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x7bb670` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x7bb93c` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | READ | No |
| `0x4b0a1c` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | READ | No |
| `0x767da8` | CFormation::FindNearestAvailableDestination | CFormation | READ | No |
| `0x767e10` | CFormation::FindNearestAvailableDestination | CFormation | READ | No |
| `0x768148` | CFormation::DistributeDestinations | CFormation | READ | No |
| `0x6cea70` | CPopulation::FindDistanceToNearestPedOfType | CPopulation | READ | No |
| `0x6ceb34` | CPopulation::FindDistanceToNearestPedOfType | CPopulation | READ | No |
| `0x5fe400` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x4ecfb8` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x7a45a4` | CTrain::FindNearestTrain | CTrain | READ | No |
