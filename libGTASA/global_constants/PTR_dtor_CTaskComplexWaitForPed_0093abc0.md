# Global `PTR_~CTaskComplexWaitForPed_0093abc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93abc0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ac 19 75 00 00 00 00 00`

**Decoded Value:** `007519ac`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexWaitForPed_0093abc0
// Address:  0x93abc0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ac 19 75 00 00 00 00 00
// Decoded value:   007519ac

pointer PTR_~CTaskComplexWaitForPed_0093abc0 = 007519ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x752dcc` | CTaskComplexWaitForPed::Clone | CTaskComplexWaitForPed | DATA | No |
| `0x75274c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | DATA | No |
| `0x751980` | CTaskComplexWaitForPed::CTaskComplexWaitForPed | CTaskComplexWaitForPed | DATA | No |
| `0x751a0c` | CTaskComplexWaitForPed::~CTaskComplexWaitForPed | CTaskComplexWaitForPed | DATA | No |
| `0x7519cc` | CTaskComplexWaitForPed::~CTaskComplexWaitForPed | CTaskComplexWaitForPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7519ac` | CTaskComplexWaitForPed::~CTaskComplexWaitForPed | — | — | DATA | No |
