# Global `PTR_~CTaskSimpleStandStill_00934408`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934408` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `78 9a 6f 00 00 00 00 00`

**Decoded Value:** `006f9a78`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleStandStill_00934408
// Address:  0x934408
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 78 9a 6f 00 00 00 00 00
// Decoded value:   006f9a78

undefined * PTR_~CTaskSimpleStandStill_00934408 = 006f9a78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2490` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6fa38c` | CTaskSimpleStandStill::Clone | CTaskSimpleStandStill | DATA | No |
| `0x6f25c0` | CTaskComplexSitDownThenIdleThenStandUp::CreateFirstSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6f2790` | CTaskComplexObserveTrafficLights::CreateNextSubTask | CTaskComplexObserveTrafficLights | DATA | No |
| `0x6f8890` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | DATA | No |
| `0x6efd00` | CTaskComplexBeStill::CreateFirstSubTask | CTaskComplexBeStill | DATA | No |
| `0x6ef6ac` | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | DATA | No |
| `0x6f4a0c` | CTaskComplexWaitForDryWeather::CreateFirstSubTask | CTaskComplexWaitForDryWeather | DATA | No |
| `0x6f4318` | CTaskComplexWaitAtAttractor::CreateFirstSubTask | CTaskComplexWaitAtAttractor | DATA | No |
| `0x6f4674` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f9a78` | CTaskSimpleStandStill::~CTaskSimpleStandStill | — | — | DATA | No |
