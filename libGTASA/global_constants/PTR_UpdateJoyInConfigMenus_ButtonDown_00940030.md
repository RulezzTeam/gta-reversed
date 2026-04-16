# Global `PTR_UpdateJoyInConfigMenus_ButtonDown_00940030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 65 5c 00 00 00 00 00`

**Decoded Value:** `005c65a8`

### C-like Declaration

```c
// Global Variable: PTR_UpdateJoyInConfigMenus_ButtonDown_00940030
// Address:  0x940030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 65 5c 00 00 00 00 00
// Decoded value:   005c65a8

pointer PTR_UpdateJoyInConfigMenus_ButtonDown_00940030 = 005c65a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31df04` | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c65a8` | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown | — | — | DATA | No |
