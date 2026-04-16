# Global `PTR_GetControllerSettingTextWithOrderNumber_00948108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 93 5c 00 00 00 00 00`

**Decoded Value:** `005c937c`

### C-like Declaration

```c
// Global Variable: PTR_GetControllerSettingTextWithOrderNumber_00948108
// Address:  0x948108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 93 5c 00 00 00 00 00
// Decoded value:   005c937c

pointer PTR_GetControllerSettingTextWithOrderNumber_00948108 = 005c937c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e0b4` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c937c` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | — | — | DATA | No |
