# Global `PTR_GetNumQueuedMessages_00940578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940578` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 7d 47 00 00 00 00 00`

**Decoded Value:** `00477d70`

### C-like Declaration

```c
// Global Variable: PTR_GetNumQueuedMessages_00940578
// Address:  0x940578
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 7d 47 00 00 00 00 00
// Decoded value:   00477d70

pointer PTR_GetNumQueuedMessages_00940578 = 00477d70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e994` | CWidgetHelpText::GetNumQueuedMessages | CWidgetHelpText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x477d70` | CWidgetHelpText::GetNumQueuedMessages | — | — | DATA | No |
