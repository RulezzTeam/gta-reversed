# Global `PTR_Reset_0093db60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93db60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 e9 53 00 00 00 00 00`

**Decoded Value:** `0053e984`

### C-like Declaration

```c
// Global Variable: PTR_Reset_0093db60
// Address:  0x93db60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 e9 53 00 00 00 00 00
// Decoded value:   0053e984

pointer PTR_Reset_0093db60 = 0053e984;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319564` | FxMemoryPool_c::Reset | FxMemoryPool_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e984` | FxMemoryPool_c::Reset | — | — | DATA | No |
