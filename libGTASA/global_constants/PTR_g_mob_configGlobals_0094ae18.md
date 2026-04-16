# Global `PTR_g_mob_configGlobals_0094ae18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 de e3 00 00 00 00 00`

**Decoded Value:** `00e3de50`

### C-like Declaration

```c
// Global Variable: PTR_g_mob_configGlobals_0094ae18
// Address:  0x94ae18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 de e3 00 00 00 00 00
// Decoded value:   00e3de50

pointer PTR_g_mob_configGlobals_0094ae18 = 00e3de50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413d78` | aluInitPanning | — | READ | No |
| `0x413da8` | aluInitPanning | — | READ | No |
| `0x3fb834` | alcCreateContext | — | READ | No |
| `0x3fbf78` | alcCreateContext | — | READ | No |
| `0x3fc124` | alcCreateContext | — | READ | No |
| `0x3fb928` | alcCreateContext | — | READ | No |
| `0x401a6c` | GetHrtf | — | READ | No |
| `0x3ff8d8` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3fe894` | MOB_Local_ConfigValueUInt | — | READ | No |
| `0x3fe8e8` | MOB_Local_ConfigValueInt | — | READ | No |
| `0x3fe800` | MOB_Local_ConfigValueStr | — | READ | No |
| `0x415880` | alSetConfigMOB | — | READ | No |
| `0x4159a0` | MOB_ConfigValueStr_KeyStr | — | READ | No |
| `0x4159e0` | MOB_Local_FindConfigValue | — | READ | No |
| `0x415a60` | MOB_Local_GetConfigValue | — | READ | No |
| `0x415a24` | MOB_Local_ConfigValueExists | — | READ | No |
| `0x415ae8` | MOB_Local_ConfigValueFloat | — | READ | No |
| `0x415aa0` | MOB_Local_GetConfigValueBool | — | READ | No |
| `0x3fdd0c` | alc_initconfig | — | READ | No |
| `0x3fe708` | alc_initconfig | — | READ | No |
| `0x3fd168` | alcOpenDevice | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3de50` | — | — | — | DATA | No |
