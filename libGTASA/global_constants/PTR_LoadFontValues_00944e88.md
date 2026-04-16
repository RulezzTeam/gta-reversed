# Global `PTR_LoadFontValues_00944e88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944e88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 c5 7c 00 00 00 00 00`

**Decoded Value:** `007cc540`

### C-like Declaration

```c
// Global Variable: PTR_LoadFontValues_00944e88
// Address:  0x944e88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 c5 7c 00 00 00 00 00
// Decoded value:   007cc540

pointer PTR_LoadFontValues_00944e88 = 007cc540;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327bb4` | CFont::LoadFontValues | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc540` | CFont::LoadFontValues | — | — | DATA | No |
