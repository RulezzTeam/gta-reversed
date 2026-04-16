# Global `NewStringWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0cac` |
| **Type** | `GxtChar[30]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 60 bytes |

## Comments

**EOL Comment:** ControllerConfig.cpp:4233

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NewStringWithNumber
// Address:  0xcc0cac
// Type:     GxtChar[30]
// Size:     60 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ControllerConfig.cpp:4233


GxtChar[30] NewStringWithNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c9a70` | CControllerConfigManager::GetControllerSettingTextJoystick | CControllerConfigManager | PARAM | No |
| `0x5c9a84` | CControllerConfigManager::GetControllerSettingTextJoystick | CControllerConfigManager | DATA | No |
| `0x5c9bb0` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | PARAM | No |
| `0x5c9c20` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | PARAM | No |
| `0x5c9c34` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | PARAM | No |
| `0x5c9454` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | PARAM | No |
| `0x5c9468` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | DATA | No |
