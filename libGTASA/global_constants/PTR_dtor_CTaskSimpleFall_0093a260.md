# Global `PTR_~CTaskSimpleFall_0093a260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a260` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `54 40 74 00 00 00 00 00`

**Decoded Value:** `00744054`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleFall_0093a260
// Address:  0x93a260
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 54 40 74 00 00 00 00 00
// Decoded value:   00744054

pointer PTR_~CTaskSimpleFall_0093a260 = 00744054;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74499c` | CTaskComplexFallAndGetUp::CreateSubTask | CTaskComplexFallAndGetUp | DATA | No |
| `0x744a30` | CTaskComplexFallAndGetUp::CreateFirstSubTask | CTaskComplexFallAndGetUp | DATA | No |
| `0x744c40` | CTaskComplexFallAndStayDown::CreateSubTask | CTaskComplexFallAndStayDown | DATA | No |
| `0x744cac` | CTaskComplexFallAndStayDown::CreateFirstSubTask | CTaskComplexFallAndStayDown | DATA | No |
| `0x74ccf4` | CTaskSimpleFall::Clone | CTaskSimpleFall | DATA | No |
| `0x744f3c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | DATA | No |
| `0x744074` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | DATA | No |
| `0x74403c` | CTaskSimpleFall::CTaskSimpleFall | CTaskSimpleFall | DATA | No |
| `0x7440bc` | CTaskSimpleFall::~CTaskSimpleFall | CTaskSimpleFall | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x744054` | CTaskSimpleFall::~CTaskSimpleFall | — | — | DATA | No |
