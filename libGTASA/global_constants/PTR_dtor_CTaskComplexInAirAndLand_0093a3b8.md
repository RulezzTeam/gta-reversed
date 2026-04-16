# Global `PTR_~CTaskComplexInAirAndLand_0093a3b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a3b8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `1c 4d 74 00 00 00 00 00`

**Decoded Value:** `00744d1c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexInAirAndLand_0093a3b8
// Address:  0x93a3b8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 1c 4d 74 00 00 00 00 00
// Decoded value:   00744d1c

pointer PTR_~CTaskComplexInAirAndLand_0093a3b8 = 00744d1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747b04` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | DATA | No |
| `0x747934` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | DATA | No |
| `0x74d05c` | CTaskComplexInAirAndLand::Clone | CTaskComplexInAirAndLand | DATA | No |
| `0x744d08` | CTaskComplexInAirAndLand::CTaskComplexInAirAndLand | CTaskComplexInAirAndLand | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x744d1c` | CTaskComplexInAirAndLand::~CTaskComplexInAirAndLand | — | — | DATA | No |
