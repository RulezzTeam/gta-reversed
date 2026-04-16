# Global `PTR_AllocateDefaultTasks_00932740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932740` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `80 bc 6a 00 00 00 00 00`

**Decoded Value:** `006abc80`

### C-like Declaration

```c
// Global Variable: PTR_AllocateDefaultTasks_00932740
// Address:  0x932740
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 80 bc 6a 00 00 00 00 00
// Decoded value:   006abc80

pointer PTR_AllocateDefaultTasks_00932740 = 006abc80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x336fc0` | _GLOBAL__sub_I_PedGroup.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6abc80` | CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks | — | — | DATA | No |
