# Global `PTR_vtable_00951768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 a4 93 00 00 00 00 00`

**Decoded Value:** `0093a420`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951768
// Address:  0x951768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 a4 93 00 00 00 00 00
// Decoded value:   0093a420

pointer PTR_vtable_00951768 = 0093a420;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7463a0` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | READ | No |
| `0x7464ec` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | READ | No |
| `0x74d178` | CTaskSimpleInAir::Clone | CTaskSimpleInAir | READ | No |
| `0x745350` | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | READ | No |
| `0x7453cc` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | READ | No |
| `0x745424` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | READ | No |
| `0x744d84` | CTaskComplexInAirAndLand::CreateFirstSubTask | CTaskComplexInAirAndLand | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a420` | — | — | — | DATA | No |
