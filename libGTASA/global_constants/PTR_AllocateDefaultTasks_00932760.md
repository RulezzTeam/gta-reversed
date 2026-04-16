# Global `PTR_AllocateDefaultTasks_00932760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932760` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `98 bd 6a 00 00 00 00 00`

**Decoded Value:** `006abd98`

### C-like Declaration

```c
// Global Variable: PTR_AllocateDefaultTasks_00932760
// Address:  0x932760
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 98 bd 6a 00 00 00 00 00
// Decoded value:   006abd98

pointer PTR_AllocateDefaultTasks_00932760 = 006abd98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x336fdc` | _GLOBAL__sub_I_PedGroup.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6abd98` | CPedGroupDefaultTaskAllocatorFollowLimited::AllocateDefaultTasks | — | — | DATA | No |
