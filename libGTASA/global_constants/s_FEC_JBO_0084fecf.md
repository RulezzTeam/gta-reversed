# Global `s_FEC_JBO_0084fecf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84fecf` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 45 43 5f 4a 42 4f 00`

**Decoded Value:** `FEC_JBO`

### C-like Declaration

```c
// Global Variable: s_FEC_JBO_0084fecf
// Address:  0x84fecf
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 45 43 5f 4a 42 4f 00
// Decoded value:   FEC_JBO

const char* s_FEC_JBO_0084fecf = "FEC_JBO";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c9a44` | CControllerConfigManager::GetControllerSettingTextJoystick | CControllerConfigManager | PARAM | No |
| `0x5c9b84` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | PARAM | No |
| `0x5c9428` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | PARAM | No |
