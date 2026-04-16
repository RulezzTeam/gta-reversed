# Global `PTR_~CTaskSimpleInAir_0093a430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a430` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b4 53 74 00 00 00 00 00`

**Decoded Value:** `007453b4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleInAir_0093a430
// Address:  0x93a430
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b4 53 74 00 00 00 00 00
// Decoded value:   007453b4

pointer PTR_~CTaskSimpleInAir_0093a430 = 007453b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7463c0` | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | DATA | No |
| `0x74650c` | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | DATA | No |
| `0x74d198` | CTaskSimpleInAir::Clone | CTaskSimpleInAir | DATA | No |
| `0x745380` | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | DATA | No |
| `0x7453d4` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | DATA | No |
| `0x74542c` | CTaskSimpleInAir::~CTaskSimpleInAir | CTaskSimpleInAir | DATA | No |
| `0x744da4` | CTaskComplexInAirAndLand::CreateFirstSubTask | CTaskComplexInAirAndLand | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7453b4` | CTaskSimpleInAir::~CTaskSimpleInAir | — | — | DATA | No |
