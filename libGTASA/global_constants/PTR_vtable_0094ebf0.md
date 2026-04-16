# Global `PTR_vtable_0094ebf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ebf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 ad 93 00 00 00 00 00`

**Decoded Value:** `0093add8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ebf0
// Address:  0x94ebf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 ad 93 00 00 00 00 00
// Decoded value:   0093add8

pointer PTR_vtable_0094ebf0 = 0093add8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75a218` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | READ | No |
| `0x759078` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | READ | No |
| `0x759030` | CTaskComplexArrestPed::CTaskComplexArrestPed | CTaskComplexArrestPed | READ | No |
| `0x7590b8` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | READ | No |
| `0x75da38` | CTaskComplexArrestPed::Clone | CTaskComplexArrestPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93add8` | — | — | — | DATA | No |
