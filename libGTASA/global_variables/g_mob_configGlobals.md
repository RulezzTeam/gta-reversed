# Global `g_mob_configGlobals`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3de50` |
| **Type** | `MOB_ConfigGlobals` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** alConfigMob.c:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_mob_configGlobals
// Address:  0xe3de50
// Type:     MOB_ConfigGlobals
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alConfigMob.c:42


MOB_ConfigGlobals g_mob_configGlobals;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae18` | — | — | DATA | No |
| `0x413d7c` | aluInitPanning | — | READ | No |
| `0x413dac` | aluInitPanning | — | READ | No |
| `0x3fb838` | alcCreateContext | — | READ | No |
| `0x3fbf7c` | alcCreateContext | — | READ | No |
| `0x3fc128` | alcCreateContext | — | READ | No |
| `0x3fb92c` | alcCreateContext | — | READ | No |
| `0x401a70` | GetHrtf | — | READ | No |
| `0x3ff8e0` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3fe898` | MOB_Local_ConfigValueUInt | — | READ | No |
| `0x3fe8ec` | MOB_Local_ConfigValueInt | — | READ | No |
| `0x3fe804` | MOB_Local_ConfigValueStr | — | READ | No |
| `0x415884` | alSetConfigMOB | — | WRITE | No |
| `0x4159a4` | MOB_ConfigValueStr_KeyStr | — | READ | No |
| `0x4159e4` | MOB_Local_FindConfigValue | — | READ | No |
| `0x415a64` | MOB_Local_GetConfigValue | — | READ | No |
| `0x415a28` | MOB_Local_ConfigValueExists | — | READ | No |
| `0x415aec` | MOB_Local_ConfigValueFloat | — | READ | No |
| `0x415aa4` | MOB_Local_GetConfigValueBool | — | READ | No |
| `0x3fdd10` | alc_initconfig | — | READ | No |
| `0x3fde60` | alc_initconfig | — | READ | No |
| `0x3fdfa4` | alc_initconfig | — | READ | No |
| `0x3fe70c` | alc_initconfig | — | READ | No |
| `0x3fe020` | alc_initconfig | — | READ | No |
| `0x3fe0ac` | alc_initconfig | — | READ | No |
| `0x3fd178` | alcOpenDevice | — | READ | No |
| `0x3fd5bc` | alcOpenDevice | — | READ | No |
| `0x3fd69c` | alcOpenDevice | — | READ | No |
| `0x3fd600` | alcOpenDevice | — | READ | No |
| `0x3fd28c` | alcOpenDevice | — | READ | No |
