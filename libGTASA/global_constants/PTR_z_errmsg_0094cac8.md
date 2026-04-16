# Global `PTR_z_errmsg_0094cac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 be 95 00 00 00 00 00`

**Decoded Value:** `0095be20`

### C-like Declaration

```c
// Global Variable: PTR_z_errmsg_0094cac8
// Address:  0x94cac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 be 95 00 00 00 00 00
// Decoded value:   0095be20

pointer PTR_z_errmsg_0094cac8 = 0095be20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b1b2c` | gzerror | — | READ | No |
| `0x3b1ba4` | gzerror | — | READ | No |
| `0x3b682c` | zError | — | READ | No |
| `0x3aeb00` | deflate | — | READ | No |
| `0x3aea2c` | deflate | — | READ | No |
| `0x3ae3ec` | deflateInit2_ | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95be20` | — | — | — | DATA | No |
