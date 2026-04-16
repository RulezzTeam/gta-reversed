# Global `PTR_vtable_0094d600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d600` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 8c 93 00 00 00 00 00`

**Decoded Value:** `00938c08`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d600
// Address:  0x94d600
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 8c 93 00 00 00 00 00
// Decoded value:   00938c08

pointer PTR_vtable_0094d600 = 00938c08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72edb4` | CTaskLeanOnVehicle::CTaskLeanOnVehicle | CTaskLeanOnVehicle | READ | No |
| `0x72ee7c` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | READ | No |
| `0x72ee24` | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | READ | No |
| `0x72ef00` | CTaskLeanOnVehicle::Clone | CTaskLeanOnVehicle | READ | No |
| `0x72e894` | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938c08` | — | — | — | DATA | No |
