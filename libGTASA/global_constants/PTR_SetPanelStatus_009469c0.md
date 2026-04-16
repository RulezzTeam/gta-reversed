# Global `PTR_SetPanelStatus_009469c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9469c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 09 79 00 00 00 00 00`

**Decoded Value:** `00790980`

### C-like Declaration

```c
// Global Variable: PTR_SetPanelStatus_009469c0
// Address:  0x9469c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 09 79 00 00 00 00 00
// Decoded value:   00790980

pointer PTR_SetPanelStatus_009469c0 = 00790980;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b224` | CDamageManager::SetPanelStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x790980` | CDamageManager::SetPanelStatus | — | — | DATA | No |
