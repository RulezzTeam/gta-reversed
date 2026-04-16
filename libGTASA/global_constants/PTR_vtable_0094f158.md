# Global `PTR_vtable_0094f158`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f158` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 ad 93 00 00 00 00 00`

**Decoded Value:** `0093ad70`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f158
// Address:  0x94f158
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 ad 93 00 00 00 00 00
// Decoded value:   0093ad70

pointer PTR_vtable_0094f158 = 0093ad70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x75961c` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | READ | No |
| `0x758c7c` | CTaskSimpleArrestPed::~CTaskSimpleArrestPed | CTaskSimpleArrestPed | READ | No |
| `0x758c28` | CTaskSimpleArrestPed::CTaskSimpleArrestPed | CTaskSimpleArrestPed | READ | No |
| `0x75d9d0` | CTaskSimpleArrestPed::Clone | CTaskSimpleArrestPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93ad70` | — | — | — | DATA | No |
