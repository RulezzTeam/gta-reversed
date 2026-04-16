# Global `PTR_vtable_0094bd18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 8f 93 00 00 00 00 00`

**Decoded Value:** `00938fd8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094bd18
// Address:  0x94bd18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 8f 93 00 00 00 00 00
// Decoded value:   00938fd8

pointer PTR_vtable_0094bd18 = 00938fd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73bd90` | CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask | CTaskComplexTurnToFaceEntityOrCoord | READ | No |
| `0x73380c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x732058` | CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | READ | No |
| `0x73ee20` | CTaskSimpleAchieveHeading::Clone | CTaskSimpleAchieveHeading | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938fd8` | — | — | — | DATA | No |
