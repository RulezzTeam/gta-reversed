# Global `PTR_~CTaskSimpleWaitUntilAreaCodesMatch_00935ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935ca0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `7c 9a 6f 00 00 00 00 00`

**Decoded Value:** `006f9a7c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleWaitUntilAreaCodesMatch_00935ca0
// Address:  0x935ca0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 7c 9a 6f 00 00 00 00 00
// Decoded value:   006f9a7c

pointer PTR_~CTaskSimpleWaitUntilAreaCodesMatch_00935ca0 = 006f9a7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fa218` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone | CTaskSimpleWaitUntilLeaderAreaCodesMatch | DATA | No |
| `0x6afa30` | CGroupEventHandler::ComputeResponseLeaderEnterExit | CGroupEventHandler | DATA | No |
| `0x6859cc` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f9a7c` | CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch | — | — | DATA | No |
