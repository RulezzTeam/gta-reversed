# Global `PTR_ms_fMinForStretchGrab_00950c58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 cd 98 00 00 00 00 00`

**Decoded Value:** `0098cde4`

### C-like Declaration

```c
// Global Variable: PTR_ms_fMinForStretchGrab_00950c58
// Address:  0x950c58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 cd 98 00 00 00 00 00
// Decoded value:   0098cde4

pointer PTR_ms_fMinForStretchGrab_00950c58 = 0098cde4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x553d44` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | READ | No |
| `0x6f8d48` | CTaskComplexInWater::CreateNextSubTask | CTaskComplexInWater | READ | No |
| `0x7479b0` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | READ | No |
| `0x745240` | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cde4` | — | — | — | DATA | No |
