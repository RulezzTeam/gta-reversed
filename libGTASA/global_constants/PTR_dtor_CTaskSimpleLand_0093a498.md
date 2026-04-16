# Global `PTR_~CTaskSimpleLand_0093a498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a498` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f4 5d 74 00 00 00 00 00`

**Decoded Value:** `00745df4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleLand_0093a498
// Address:  0x93a498
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f4 5d 74 00 00 00 00 00
// Decoded value:   00745df4

pointer PTR_~CTaskSimpleLand_0093a498 = 00745df4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x746468` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | DATA | No |
| `0x746718` | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | DATA | No |
| `0x745e14` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | DATA | No |
| `0x745dcc` | CTaskSimpleLand::CTaskSimpleLand | CTaskSimpleLand | DATA | No |
| `0x745e5c` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | DATA | No |
| `0x74d334` | CTaskSimpleLand::Clone | CTaskSimpleLand | DATA | No |
| `0x744e98` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | DATA | No |
| `0x7450a8` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | DATA | No |
| `0x74502c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x745df4` | CTaskSimpleLand::~CTaskSimpleLand | — | — | DATA | No |
