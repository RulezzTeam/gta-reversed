# Global `PTR_ms_iProcessLineNumCrossings_009500e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 cb cd 00 00 00 00 00`

**Decoded Value:** `00cdcb04`

### C-like Declaration

```c
// Global Variable: PTR_ms_iProcessLineNumCrossings_009500e0
// Address:  0x9500e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 cb cd 00 00 00 00 00
// Decoded value:   00cdcb04

pointer PTR_ms_iProcessLineNumCrossings_009500e0 = 00cdcb04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6aab7c` | CPedGeometryAnalyser::ComputeBuildingHitPoints | CPedGeometryAnalyser | READ | No |
| `0x60af04` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x60a488` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x60a380` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x6aa8dc` | CPedGeometryAnalyser::ComputeClearTarget | CPedGeometryAnalyser | READ | No |
| `0x60a780` | CWorld::ProcessVerticalLine | CWorld | READ | No |
| `0x608cfc` | CWorld::ProcessLineOfSight | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcb04` | — | — | — | DATA | No |
