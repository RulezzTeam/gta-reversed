# Global `PTR_vtable_0094ba28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ba28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 5c 93 00 00 00 00 00`

**Decoded Value:** `00935c90`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ba28
// Address:  0x94ba28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 5c 93 00 00 00 00 00
// Decoded value:   00935c90

pointer PTR_vtable_0094ba28 = 00935c90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fa204` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone | CTaskSimpleWaitUntilLeaderAreaCodesMatch | READ | No |
| `0x6af9f0` | CGroupEventHandler::ComputeResponseLeaderEnterExit | CGroupEventHandler | READ | No |
| `0x6859b8` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::CreateTask | CTaskSimpleWaitUntilLeaderAreaCodesMatch | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935c90` | — | — | — | DATA | No |
