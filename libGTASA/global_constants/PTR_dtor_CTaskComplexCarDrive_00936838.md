# Global `PTR_~CTaskComplexCarDrive_00936838`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936838` |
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
// Global Variable: PTR_~CTaskComplexCarDrive_00936838
// Address:  0x936838
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): bc 66 70 00 00 00 00 00
// Decoded value:   007066bc

pointer PTR_~CTaskComplexCarDrive_00936838 = 007066bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x707c50` | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | DATA | No |
| `0x707d1c` | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | DATA | No |
| `0x707578` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | DATA | No |
| `0x70c2bc` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7066bc` | CTaskComplexCarDrive::~CTaskComplexCarDrive | — | — | DATA | No |
