# Global `PTR_~CTask_0092b808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92b808` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `48 73 6d 00 00 00 00 00`

**Decoded Value:** `006d7348`

### C-like Declaration

```c
// Global Variable: PTR_~CTask_0092b808
// Address:  0x92b808
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 48 73 6d 00 00 00 00 00
// Decoded value:   006d7348

undefined * PTR_~CTask_0092b808 = 006d7348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cb380` | CEntryExit::TransitionStarted | CEntryExit | DATA | No |
| `0x4ccf0c` | CTaskSimpleUninterruptable::Clone | CTaskSimpleUninterruptable | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7348` | CTask::~CTask | — | — | DATA | No |
