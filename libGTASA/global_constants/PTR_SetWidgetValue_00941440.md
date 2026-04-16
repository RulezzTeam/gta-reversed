# Global `PTR_SetWidgetValue_00941440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941440` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 13 47 00 00 00 00 00`

**Decoded Value:** `00471320`

### C-like Declaration

```c
// Global Variable: PTR_SetWidgetValue_00941440
// Address:  0x941440
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 13 47 00 00 00 00 00
// Decoded value:   00471320

pointer PTR_SetWidgetValue_00941440 = 00471320;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320724` | CTouchInterface::SetWidgetValue | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x471320` | CTouchInterface::SetWidgetValue | — | — | DATA | No |
