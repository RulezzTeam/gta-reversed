# Global `PTR_vtable_0094d5e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d5e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 43 93 00 00 00 00 00`

**Decoded Value:** `009343f8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d5e8
// Address:  0x94d5e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 43 93 00 00 00 00 00
// Decoded value:   009343f8

pointer PTR_vtable_0094d5e8 = 009343f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2470` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6fa374` | CTaskSimpleStandStill::Clone | CTaskSimpleStandStill | READ | No |
| `0x6f25a0` | CTaskComplexSitDownThenIdleThenStandUp::CreateFirstSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6f2774` | CTaskComplexObserveTrafficLights::CreateNextSubTask | CTaskComplexObserveTrafficLights | READ | No |
| `0x6f887c` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | READ | No |
| `0x6efce4` | CTaskComplexBeStill::CreateFirstSubTask | CTaskComplexBeStill | READ | No |
| `0x6ef690` | CTaskSimpleStandStill::CTaskSimpleStandStill | CTaskSimpleStandStill | READ | No |
| `0x6f49ec` | CTaskComplexWaitForDryWeather::CreateFirstSubTask | CTaskComplexWaitForDryWeather | READ | No |
| `0x6f42f8` | CTaskComplexWaitAtAttractor::CreateFirstSubTask | CTaskComplexWaitAtAttractor | READ | No |
| `0x6f4658` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9343f8` | — | — | — | DATA | No |
