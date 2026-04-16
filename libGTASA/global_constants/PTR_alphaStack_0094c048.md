# Global `PTR_alphaStack_0094c048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 07 99 00 00 00 00 00`

**Decoded Value:** `00990778`

### C-like Declaration

```c
// Global Variable: PTR_alphaStack_0094c048
// Address:  0x94c048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 07 99 00 00 00 00 00
// Decoded value:   00990778

pointer PTR_alphaStack_0094c048 = 00990778;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34d840` | emu_EnableAlphaModulate | — | READ | No |
| `0x34d808` | emu_DisableAlphaModulate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990778` | — | — | — | DATA | No |
