# Global `PTR_~CTaskComplexWaitForDryWeather_00934f58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934f58` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `74 49 6f 00 00 00 00 00`

**Decoded Value:** `006f4974`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWaitForDryWeather_00934f58
// Address:  0x934f58
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 74 49 6f 00 00 00 00 00
// Decoded value:   006f4974

pointer PTR_~CTaskComplexWaitForDryWeather_00934f58 = 006f4974;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fc014` | CTaskComplexWaitForDryWeather::Clone | CTaskComplexWaitForDryWeather | DATA | No |
| `0x6f4964` | CTaskComplexWaitForDryWeather::CTaskComplexWaitForDryWeather | CTaskComplexWaitForDryWeather | DATA | No |
| `0x6f46a8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4974` | CTaskComplexWaitForDryWeather::~CTaskComplexWaitForDryWeather | — | — | DATA | No |
