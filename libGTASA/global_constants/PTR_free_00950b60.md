# Global `PTR_free_00950b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 e7 e3 00 00 00 00 00`

**Decoded Value:** `00e3e728`

### C-like Declaration

```c
// Global Variable: PTR_free_00950b60
// Address:  0x950b60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 e7 e3 00 00 00 00 00
// Decoded value:   00e3e728

pointer PTR_free_00950b60 = 00e3e728;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37fe5c` | _rwMemoryOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e728` | <EXTERNAL>::free | — | — | DATA | No |
