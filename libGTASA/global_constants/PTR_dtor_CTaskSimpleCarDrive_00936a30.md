# Global `PTR_~CTaskSimpleCarDrive_00936a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936a30` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 87 70 00 00 00 00 00`

**Decoded Value:** `00708750`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleCarDrive_00936a30
// Address:  0x936a30
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 87 70 00 00 00 00 00
// Decoded value:   00708750

pointer PTR_~CTaskSimpleCarDrive_00936a30 = 00708750;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x708584` | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | DATA | No |
| `0x70cb00` | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x708750` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | — | — | DATA | No |
