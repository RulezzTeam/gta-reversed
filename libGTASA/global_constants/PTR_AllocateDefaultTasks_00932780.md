# Global `PTR_AllocateDefaultTasks_00932780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932780` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c0 be 6a 00 00 00 00 00`

**Decoded Value:** `006abec0`

### C-like Declaration

```c
// Global Variable: PTR_AllocateDefaultTasks_00932780
// Address:  0x932780
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c0 be 6a 00 00 00 00 00
// Decoded value:   006abec0

pointer PTR_AllocateDefaultTasks_00932780 = 006abec0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x336ff4` | _GLOBAL__sub_I_PedGroup.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6abec0` | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | — | — | DATA | No |
