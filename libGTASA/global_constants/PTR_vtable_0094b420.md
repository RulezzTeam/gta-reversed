# Global `PTR_vtable_0094b420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 5e 93 00 00 00 00 00`

**Decoded Value:** `00935ee8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b420
// Address:  0x94b420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 5e 93 00 00 00 00 00
// Decoded value:   00935ee8

pointer PTR_vtable_0094b420 = 00935ee8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x709f20` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | READ | No |
| `0x7013c8` | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | READ | No |
| `0x700920` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | READ | No |
| `0x706b50` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | READ | No |
| `0x706f3c` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | READ | No |
| `0x706a7c` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935ee8` | — | — | — | DATA | No |
