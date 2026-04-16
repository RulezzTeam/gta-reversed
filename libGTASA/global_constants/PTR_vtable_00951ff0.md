# Global `PTR_vtable_00951ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ff0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 a1 93 00 00 00 00 00`

**Decoded Value:** `0093a170`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951ff0
// Address:  0x951ff0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 a1 93 00 00 00 00 00
// Decoded value:   0093a170

pointer PTR_vtable_00951ff0 = 0093a170;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7438fc` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | READ | No |
| `0x7438c4` | CTaskSimpleGetUp::CTaskSimpleGetUp | CTaskSimpleGetUp | READ | No |
| `0x743944` | CTaskSimpleGetUp::~CTaskSimpleGetUp | CTaskSimpleGetUp | READ | No |
| `0x743ef8` | CTaskComplexGetUpAndStandStill::CreateSubTask | CTaskComplexGetUpAndStandStill | READ | No |
| `0x743fd4` | CTaskComplexGetUpAndStandStill::CreateFirstSubTask | CTaskComplexGetUpAndStandStill | READ | No |
| `0x74491c` | CTaskComplexFallAndGetUp::CreateNextSubTask | CTaskComplexFallAndGetUp | READ | No |
| `0x7449bc` | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | READ | No |
| `0x74caf0` | CTaskSimpleGetUp::Clone | CTaskSimpleGetUp | READ | No |
| `0x744ec8` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a170` | — | — | — | DATA | No |
