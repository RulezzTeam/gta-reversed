# Global `PTR_inflate_mask_00950e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c bd 95 00 00 00 00 00`

**Decoded Value:** `0095bd7c`

### C-like Declaration

```c
// Global Variable: PTR_inflate_mask_00950e80
// Address:  0x950e80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c bd 95 00 00 00 00 00
// Decoded value:   0095bd7c

pointer PTR_inflate_mask_00950e80 = 0095bd7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b31b4` | inflate_fast | — | READ | No |
| `0x3b2aec` | inflate_codes | — | READ | No |
| `0x3b1f6c` | inflate_blocks | — | READ | No |
| `0x3b2014` | inflate_blocks | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95bd7c` | — | — | — | DATA | No |
