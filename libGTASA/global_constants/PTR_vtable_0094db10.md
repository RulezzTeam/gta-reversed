# Global `PTR_vtable_0094db10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 4a 93 00 00 00 00 00`

**Decoded Value:** `00934aa8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094db10
// Address:  0x94db10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 4a 93 00 00 00 00 00
// Decoded value:   00934aa8

pointer PTR_vtable_0094db10 = 00934aa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb740` | CTaskComplexObserveTrafficLights::Clone | CTaskComplexObserveTrafficLights | READ | No |
| `0x6f28dc` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | READ | No |
| `0x6f2940` | CTaskComplexObserveTrafficLightsAndAchieveHeading::CreateNextSubTask | CTaskComplexObserveTrafficLightsAndAchieveHeading | READ | No |
| `0x6f266c` | CTaskComplexObserveTrafficLights::CTaskComplexObserveTrafficLights | CTaskComplexObserveTrafficLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934aa8` | — | — | — | DATA | No |
