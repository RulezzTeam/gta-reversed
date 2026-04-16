# Global `PTR_GetCharacterSize_009475d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9475d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 c0 7c 00 00 00 00 00`

**Decoded Value:** `007cc080`

### C-like Declaration

```c
// Global Variable: PTR_GetCharacterSize_009475d0
// Address:  0x9475d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 c0 7c 00 00 00 00 00
// Decoded value:   007cc080

pointer PTR_GetCharacterSize_009475d0 = 007cc080;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ca44` | CFont::GetCharacterSize | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc080` | CFont::GetCharacterSize | — | — | DATA | No |
