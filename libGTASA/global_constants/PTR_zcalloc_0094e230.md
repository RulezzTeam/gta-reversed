# Global `PTR_zcalloc_0094e230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 68 3b 00 00 00 00 00`

**Decoded Value:** `003b6840`

### C-like Declaration

```c
// Global Variable: PTR_zcalloc_0094e230
// Address:  0x94e230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 68 3b 00 00 00 00 00
// Decoded value:   003b6840

pointer PTR_zcalloc_0094e230 = 003b6840;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3b3834` | inflateInit2_ | — | READ | No |
| `0x3ae244` | deflateInit2_ | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3b6840` | zcalloc | — | — | DATA | No |
