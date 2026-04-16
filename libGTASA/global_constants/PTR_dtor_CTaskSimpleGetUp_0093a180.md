# Global `PTR_~CTaskSimpleGetUp_0093a180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a180` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e4 38 74 00 00 00 00 00`

**Decoded Value:** `007438e4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleGetUp_0093a180
// Address:  0x93a180
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e4 38 74 00 00 00 00 00
// Decoded value:   007438e4

undefined * PTR_~CTaskSimpleGetUp_0093a180 = 007438e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x743904` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | DATA | No |
| `0x7438d4` | CTaskSimpleGetUp::CTaskSimpleGetUp | CTaskSimpleGetUp | DATA | No |
| `0x74394c` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | DATA | No |
| `0x743f08` | CTaskComplexGetUpAndStandStill::CreateSubTask | CTaskComplexGetUpAndStandStill | DATA | No |
| `0x743fe8` | CTaskComplexGetUpAndStandStill::CreateFirstSubTask | CTaskComplexGetUpAndStandStill | DATA | No |
| `0x74492c` | CTaskComplexFallAndGetUp::CreateNextSubTask | CTaskComplexFallAndGetUp | DATA | No |
| `0x7449cc` | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | DATA | No |
| `0x74cb04` | CTaskSimpleGetUp::Clone | CTaskSimpleGetUp | DATA | No |
| `0x744ed8` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7438e4` | CTaskSimpleGetUp::~CTaskSimpleGetUp | — | — | DATA | No |
