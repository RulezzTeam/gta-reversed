# Global `PTR_Draw_009426e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9426e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 a0 47 00 00 00 00 00`

**Decoded Value:** `0047a078`

### C-like Declaration

```c
// Global Variable: PTR_Draw_009426e0
// Address:  0x9426e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 a0 47 00 00 00 00 00
// Decoded value:   0047a078

pointer PTR_Draw_009426e0 = 0047a078;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322c64` | CWidgetList::Draw | CWidgetList | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x47a078` | CWidgetList::Draw | — | — | DATA | No |
