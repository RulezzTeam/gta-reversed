# Global `PTR_~CTaskComplexArrestPed_0093ade8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ade8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `68 90 75 00 00 00 00 00`

**Decoded Value:** `00759068`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexArrestPed_0093ade8
// Address:  0x93ade8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 68 90 75 00 00 00 00 00
// Decoded value:   00759068

pointer PTR_~CTaskComplexArrestPed_0093ade8 = 00759068;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75a224` | CTaskComplexPolicePursuit::CreateSubTask | CTaskComplexPolicePursuit | DATA | No |
| `0x759088` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | DATA | No |
| `0x75903c` | CTaskComplexArrestPed::CTaskComplexArrestPed | CTaskComplexArrestPed | DATA | No |
| `0x7590c8` | CTaskComplexArrestPed::~CTaskComplexArrestPed | CTaskComplexArrestPed | DATA | No |
| `0x75da44` | CTaskComplexArrestPed::Clone | CTaskComplexArrestPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x759068` | CTaskComplexArrestPed::~CTaskComplexArrestPed | — | — | DATA | No |
