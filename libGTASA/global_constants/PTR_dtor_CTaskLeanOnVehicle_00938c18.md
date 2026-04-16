# Global `PTR_~CTaskLeanOnVehicle_00938c18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938c18` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `14 ee 72 00 00 00 00 00`

**Decoded Value:** `0072ee14`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskLeanOnVehicle_00938c18
// Address:  0x938c18
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 14 ee 72 00 00 00 00 00
// Decoded value:   0072ee14

pointer PTR_~CTaskLeanOnVehicle_00938c18 = 0072ee14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72edcc` | CTaskLeanOnVehicle::CTaskLeanOnVehicle | CTaskLeanOnVehicle | DATA | No |
| `0x72ee8c` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | DATA | No |
| `0x72ee34` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | DATA | No |
| `0x72ef18` | CTaskLeanOnVehicle::Clone | CTaskLeanOnVehicle | DATA | No |
| `0x72e8ac` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x72ee14` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | — | — | DATA | No |
