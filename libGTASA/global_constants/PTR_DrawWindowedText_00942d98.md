# Global `PTR_DrawWindowedText_00942d98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942d98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 7f 61 00 00 00 00 00`

**Decoded Value:** `00617f50`

### C-like Declaration

```c
// Global Variable: PTR_DrawWindowedText_00942d98
// Address:  0x942d98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 7f 61 00 00 00 00 00
// Decoded value:   00617f50

pointer PTR_DrawWindowedText_00942d98 = 00617f50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3239d4` | CMenuManager::DrawWindowedText | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x617f50` | CMenuManager::DrawWindowedText | — | — | DATA | No |
