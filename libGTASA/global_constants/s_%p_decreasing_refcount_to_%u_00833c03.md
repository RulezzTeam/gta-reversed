# Global `s_%p_decreasing_refcount_to_%u_00833c03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833c03` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 70 20 64 65 63 72 65 61 73 69 6e 67 20 72 65 66 63 6f 75 6e 74 20 74 6f 20 25 75 0a 00`

**Decoded Value:** `%p decreasing refcount to %u `

### C-like Declaration

```c
// Global Variable: s_%p_decreasing_refcount_to_%u_00833c03
// Address:  0x833c03
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 70 20 64 65 63 72 65 61 73 69 6e 67 20 72 65 66 63 6f 75 6e 74 20 74 6f 20 25 75 0a 00
// Decoded value:   %p decreasing refcount to %u


const char* s_%p_decreasing_refcount_to_%u_00833c03 = "%p decreasing refcount to %u\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3f9ec4` | ALCdevice_DecRef | — | PARAM | No |
| `0x3ecbe8` | ALCcontext_DecRef | — | PARAM | No |
