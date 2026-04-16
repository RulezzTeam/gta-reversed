# Global `PTR_Render_00946480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946480` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 b6 45 00 00 00 00 00`

**Decoded Value:** `0045b634`

### C-like Declaration

```c
// Global Variable: PTR_Render_00946480
// Address:  0x946480
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 b6 45 00 00 00 00 00
// Decoded value:   0045b634

pointer PTR_Render_00946480 = 0045b634;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a7a4` | CharSelectScreen::Render | CharSelectScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45b634` | CharSelectScreen::Render | — | — | DATA | No |
