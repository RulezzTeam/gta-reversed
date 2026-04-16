# Global `PTR_vtable_0094cf78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 a6 93 00 00 00 00 00`

**Decoded Value:** `0093a648`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094cf78
// Address:  0x94cf78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 a6 93 00 00 00 00 00
// Decoded value:   0093a648

pointer PTR_vtable_0094cf78 = 0093a648;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7479f4` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | READ | No |
| `0x747bf8` | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | READ | No |
| `0x747cf0` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | READ | No |
| `0x747c94` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | READ | No |
| `0x74d8c0` | CTaskSimpleClimb::Clone | CTaskSimpleClimb | READ | No |
| `0x74529c` | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a648` | — | — | — | DATA | No |
