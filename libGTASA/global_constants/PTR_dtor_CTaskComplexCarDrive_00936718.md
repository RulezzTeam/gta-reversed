# Global `PTR_~CTaskComplexCarDrive_00936718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936718` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `bc 66 70 00 00 00 00 00`

**Decoded Value:** `007066bc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexCarDrive_00936718
// Address:  0x936718
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): bc 66 70 00 00 00 00 00
// Decoded value:   007066bc

pointer PTR_~CTaskComplexCarDrive_00936718 = 007066bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70be44` | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | DATA | No |
| `0x707158` | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | DATA | No |
| `0x705818` | FUN_00705028 | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7066bc` | CTaskComplexCarDrive::~CTaskComplexCarDrive | — | — | DATA | No |
