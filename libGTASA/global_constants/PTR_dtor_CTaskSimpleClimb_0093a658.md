# Global `PTR_~CTaskSimpleClimb_0093a658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a658` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `84 7c 74 00 00 00 00 00`

**Decoded Value:** `00747c84`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleClimb_0093a658
// Address:  0x93a658
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 84 7c 74 00 00 00 00 00
// Decoded value:   00747c84

pointer PTR_~CTaskSimpleClimb_0093a658 = 00747c84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747a14` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | DATA | No |
| `0x747c18` | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | DATA | No |
| `0x747d00` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | DATA | No |
| `0x747ca4` | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | DATA | No |
| `0x74d8e0` | CTaskSimpleClimb::Clone | CTaskSimpleClimb | DATA | No |
| `0x7452bc` | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x747c84` | CTaskSimpleClimb::~CTaskSimpleClimb | — | — | DATA | No |
