# Global `NewStringWithNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0c70` |
| **Type** | `GxtChar[30]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 60 bytes |

## Comments

**EOL Comment:** ControllerConfig.cpp:4006

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NewStringWithNumber
// Address:  0xcc0c70
// Type:     GxtChar[30]
// Size:     60 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ControllerConfig.cpp:4006


GxtChar[30] NewStringWithNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c9554` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | PARAM | No |
| `0x5c94b8` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | DATA | No |
