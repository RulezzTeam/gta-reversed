# Global `PTR_ForceDeallocate_00948fb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948fb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 0c 35 00 00 00 00 00`

**Decoded Value:** `00350ca0`

### C-like Declaration

```c
// Global Variable: PTR_ForceDeallocate_00948fb8
// Address:  0x948fb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 0c 35 00 00 00 00 00
// Decoded value:   00350ca0

pointer PTR_ForceDeallocate_00948fb8 = 00350ca0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fe14` | PreallocatedBuffers::ForceDeallocate | PreallocatedBuffers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x350ca0` | PreallocatedBuffers::ForceDeallocate | — | — | DATA | No |
