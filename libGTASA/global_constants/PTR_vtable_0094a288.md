# Global `PTR_vtable_0094a288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a288` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 a2 93 00 00 00 00 00`

**Decoded Value:** `0093a250`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a288
// Address:  0x94a288
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 a2 93 00 00 00 00 00
// Decoded value:   0093a250

pointer PTR_vtable_0094a288 = 0093a250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x744988` | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | READ | No |
| `0x744a1c` | CTaskComplexFallAndGetUp::CreateFirstSubTask | CTaskComplexFallAndGetUp | READ | No |
| `0x744c24` | CTaskComplexFallAndStayDown::CreateSubTask | CTaskComplexFallAndStayDown | READ | No |
| `0x744c90` | CTaskComplexFallAndStayDown::CreateFirstSubTask | CTaskComplexFallAndStayDown | READ | No |
| `0x74cce0` | CTaskSimpleFall::Clone | CTaskSimpleFall | READ | No |
| `0x744f20` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | READ | No |
| `0x74406c` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | READ | No |
| `0x744028` | CTaskSimpleFall::CTaskSimpleFall | CTaskSimpleFall | READ | No |
| `0x7440b4` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a250` | — | — | — | DATA | No |
