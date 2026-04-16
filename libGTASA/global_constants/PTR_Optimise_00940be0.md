# Global `PTR_Optimise_00940be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940be0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 e9 53 00 00 00 00 00`

**Decoded Value:** `0053e9c4`

### C-like Declaration

```c
// Global Variable: PTR_Optimise_00940be0
// Address:  0x940be0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 e9 53 00 00 00 00 00
// Decoded value:   0053e9c4

pointer PTR_Optimise_00940be0 = 0053e9c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f664` | FxMemoryPool_c::Optimise | FxMemoryPool_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e9c4` | FxMemoryPool_c::Optimise | — | — | DATA | No |
