# Global `PTR_~CTaskSimpleThrowControl_00933a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933a10` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `60 15 6e 00 00 00 00 00`

**Decoded Value:** `006e1560`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleThrowControl_00933a10
// Address:  0x933a10
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 15 6e 00 00 00 00 00
// Decoded value:   006e1560

pointer PTR_~CTaskSimpleThrowControl_00933a10 = 006e1560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6eb694` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | DATA | No |
| `0x6e151c` | CTaskSimpleThrowControl::CTaskSimpleThrowControl | CTaskSimpleThrowControl | DATA | No |
| `0x6e1580` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | DATA | No |
| `0x6e15c0` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | CTaskSimpleThrowControl | DATA | No |
| `0x6e6530` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | DATA | No |
| `0x6ee4f8` | CTaskSimpleThrowControl::Clone | CTaskSimpleThrowControl | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e1560` | CTaskSimpleThrowControl::~CTaskSimpleThrowControl | — | — | DATA | No |
