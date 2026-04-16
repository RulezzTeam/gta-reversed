# Global `PTR_gaTempSphereColPoints_0094cce8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cce8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 88 d1 00 00 00 00 00`

**Decoded Value:** `00d188d8`

### C-like Declaration

```c
// Global Variable: PTR_gaTempSphereColPoints_0094cce8
// Address:  0x94cce8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 88 d1 00 00 00 00 00
// Decoded value:   00d188d8

pointer PTR_gaTempSphereColPoints_0094cce8 = 00d188d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b3c8c` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x60aca4` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | READ | No |
| `0x5a1f8c` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x61092c` | CWorld::TestSphereAgainstSectorList | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd188d8` | — | — | — | DATA | No |
