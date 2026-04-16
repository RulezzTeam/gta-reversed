# Global `PTR_SetAtomic_0092f000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f000` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c aa 55 00 00 00 00 00`

**Decoded Value:** `0055aa6c`

### C-like Declaration

```c
// Global Variable: PTR_SetAtomic_0092f000
// Address:  0x92f000
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c aa 55 00 00 00 00 00
// Decoded value:   0055aa6c

pointer PTR_SetAtomic_0092f000 = 0055aa6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59fedc` | CCam::Process_FollowCar_SA | CCam | DATA | No |
| `0x5bf408` | CCamera::SetZoomValueCamStringScript | CCamera | DATA | No |
| `0x5c64c4` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | DATA | No |
| `0x5c93e0` | CControllerConfigManager::GetControllerSettingTextWithOrderNumber | CControllerConfigManager | DATA | No |
| `0x5c99f8` | CControllerConfigManager::GetControllerSettingTextMouse | CControllerConfigManager | DATA | No |
| `0x5c9bd0` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | DATA | No |
| `0x5c9c68` | CControllerConfigManager::GetGxtStringOfCommandKeys | CControllerConfigManager | DATA | No |
| `0x5d859c` | GetLevelSplashScreen | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55aa6c` | CAtomicModelInfo::SetAtomic | — | — | DATA | No |
