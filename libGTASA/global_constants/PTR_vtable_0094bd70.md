# Global `PTR_vtable_0094bd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 a4 93 00 00 00 00 00`

**Decoded Value:** `0093a488`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094bd70
// Address:  0x94bd70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 a4 93 00 00 00 00 00
// Decoded value:   0093a488

pointer PTR_vtable_0094bd70 = 0093a488;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x746458` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | READ | No |
| `0x746708` | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | READ | No |
| `0x745e0c` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | READ | No |
| `0x745db8` | CTaskSimpleLand::CTaskSimpleLand | CTaskSimpleLand | READ | No |
| `0x745e54` | CTaskSimpleLand::~CTaskSimpleLand | CTaskSimpleLand | READ | No |
| `0x74d320` | CTaskSimpleLand::Clone | CTaskSimpleLand | READ | No |
| `0x744e88` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | READ | No |
| `0x745098` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | READ | No |
| `0x745018` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a488` | — | — | — | DATA | No |
