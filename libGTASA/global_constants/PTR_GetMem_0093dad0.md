# Global `PTR_GetMem_0093dad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dad0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c e9 53 00 00 00 00 00`

**Decoded Value:** `0053e98c`

### C-like Declaration

```c
// Global Variable: PTR_GetMem_0093dad0
// Address:  0x93dad0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c e9 53 00 00 00 00 00
// Decoded value:   0053e98c

pointer PTR_GetMem_0093dad0 = 0053e98c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319444` | FxMemoryPool_c::GetMem | FxMemoryPool_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e98c` | FxMemoryPool_c::GetMem | — | — | DATA | No |
