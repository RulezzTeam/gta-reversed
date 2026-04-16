# Global `ActionText`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0c0c` |
| **Type** | `GxtChar[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 100 bytes |

## Comments

**EOL Comment:** ControllerConfig.cpp:3941

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ActionText
// Address:  0xcc0c0c
// Type:     GxtChar[50]
// Size:     100 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ControllerConfig.cpp:3941


GxtChar[50] ActionText;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c9498` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | PARAM | No |
| `0x5c95a0` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | WRITE | No |
| `0x5c94b8` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | DATA | No |
| `0x5c95b4` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | WRITE | No |
| `0x5c95c4` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | WRITE | No |
