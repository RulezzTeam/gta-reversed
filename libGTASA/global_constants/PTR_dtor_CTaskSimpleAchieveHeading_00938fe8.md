# Global `PTR_~CTaskSimpleAchieveHeading_00938fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938fe8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `8c 20 73 00 00 00 00 00`

**Decoded Value:** `0073208c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleAchieveHeading_00938fe8
// Address:  0x938fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 8c 20 73 00 00 00 00 00
// Decoded value:   0073208c

pointer PTR_~CTaskSimpleAchieveHeading_00938fe8 = 0073208c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73bda4` | CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask | CTaskComplexTurnToFaceEntityOrCoord | DATA | No |
| `0x733820` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | DATA | No |
| `0x73206c` | CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading | CTaskSimpleAchieveHeading | DATA | No |
| `0x73ee34` | CTaskSimpleAchieveHeading::Clone | CTaskSimpleAchieveHeading | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73208c` | CTaskSimpleAchieveHeading::~CTaskSimpleAchieveHeading | — | — | DATA | No |
