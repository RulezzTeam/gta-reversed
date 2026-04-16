# Global `PTR_UpdateJoyButtonState_00948100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 9c 5c 00 00 00 00 00`

**Decoded Value:** `005c9c98`

### C-like Declaration

```c
// Global Variable: PTR_UpdateJoyButtonState_00948100
// Address:  0x948100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 9c 5c 00 00 00 00 00
// Decoded value:   005c9c98

pointer PTR_UpdateJoyButtonState_00948100 = 005c9c98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e0a4` | CControllerConfigManager::UpdateJoyButtonState | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9c98` | CControllerConfigManager::UpdateJoyButtonState | — | — | DATA | No |
