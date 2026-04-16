# Global `PTR_~CTaskSimpleArrestPed_0093ad80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ad80` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `64 8c 75 00 00 00 00 00`

**Decoded Value:** `00758c64`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleArrestPed_0093ad80
// Address:  0x93ad80
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 64 8c 75 00 00 00 00 00
// Decoded value:   00758c64

undefined * PTR_~CTaskSimpleArrestPed_0093ad80 = 00758c64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x759628` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | DATA | No |
| `0x758c84` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | DATA | No |
| `0x758c34` | CTaskSimpleArrestPed::CTaskSimpleArrestPed | CTaskSimpleArrestPed | DATA | No |
| `0x75d9dc` | CTaskSimpleArrestPed::Clone | CTaskSimpleArrestPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x758c64` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | — | — | DATA | No |
