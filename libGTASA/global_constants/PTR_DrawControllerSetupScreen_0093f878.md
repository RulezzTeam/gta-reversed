# Global `PTR_DrawControllerSetupScreen_0093f878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f878` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 99 61 00 00 00 00 00`

**Decoded Value:** `006199fc`

### C-like Declaration

```c
// Global Variable: PTR_DrawControllerSetupScreen_0093f878
// Address:  0x93f878
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 99 61 00 00 00 00 00
// Decoded value:   006199fc

pointer PTR_DrawControllerSetupScreen_0093f878 = 006199fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cf94` | CMenuManager::DrawControllerSetupScreen | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6199fc` | CMenuManager::DrawControllerSetupScreen | — | — | DATA | No |
