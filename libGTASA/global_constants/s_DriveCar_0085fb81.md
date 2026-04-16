# Global `s_DriveCar_0085fb81`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85fb81` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 72 69 76 65 43 61 72 00`

**Decoded Value:** `DriveCar`

### C-like Declaration

```c
// Global Variable: s_DriveCar_0085fb81
// Address:  0x85fb81
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 72 69 76 65 43 61 72 00
// Decoded value:   DriveCar

const char* s_DriveCar_0085fb81 = "DriveCar";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x704b88` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704c44` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
| `0x704c90` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | PARAM | No |
