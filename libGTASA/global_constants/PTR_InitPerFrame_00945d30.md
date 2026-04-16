# Global `PTR_InitPerFrame_00945d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945d30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 c8 7c 00 00 00 00 00`

**Decoded Value:** `007cc898`

### C-like Declaration

```c
// Global Variable: PTR_InitPerFrame_00945d30
// Address:  0x945d30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 c8 7c 00 00 00 00 00
// Decoded value:   007cc898

pointer PTR_InitPerFrame_00945d30 = 007cc898;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329904` | CFont::InitPerFrame | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc898` | CFont::InitPerFrame | — | — | DATA | No |
