# Global `PTR_~CTaskComplexObserveTrafficLights_00934ab8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934ab8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `8c 26 6f 00 00 00 00 00`

**Decoded Value:** `006f268c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexObserveTrafficLights_00934ab8
// Address:  0x934ab8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 8c 26 6f 00 00 00 00 00
// Decoded value:   006f268c

pointer PTR_~CTaskComplexObserveTrafficLights_00934ab8 = 006f268c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb754` | CTaskComplexObserveTrafficLights::Clone | CTaskComplexObserveTrafficLights | DATA | No |
| `0x6f28ec` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | DATA | No |
| `0x6f2950` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateNextSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | DATA | No |
| `0x6f267c` | CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f268c` | CTaskComplexObserveTrafficLights::~CTaskComplexObserveTrafficLights | — | — | DATA | No |
