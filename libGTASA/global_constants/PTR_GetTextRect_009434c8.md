# Global `PTR_GetTextRect_009434c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9434c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 e0 7c 00 00 00 00 00`

**Decoded Value:** `007ce060`

### C-like Declaration

```c
// Global Variable: PTR_GetTextRect_009434c8
// Address:  0x9434c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 e0 7c 00 00 00 00 00
// Decoded value:   007ce060

pointer PTR_GetTextRect_009434c8 = 007ce060;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324834` | CFont::GetTextRect | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ce060` | CFont::GetTextRect | — | — | DATA | No |
