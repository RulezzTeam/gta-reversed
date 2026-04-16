# Global `ScriptSearchLightArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff838` |
| **Type** | `script_searchlight_struct[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1216 bytes |

## Comments

**EOL Comment:** script.h:1139

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptSearchLightArray
// Address:  0xaff838
// Type:     script_searchlight_struct[8]
// Size:     1216 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1139


script_searchlight_struct[8] ScriptSearchLightArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f70` | — | — | DATA | No |
| `0x4f33b0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x525bc8` | CTheScripts::ProcessAllSearchLights | CTheScripts | READ | No |
| `0x515f30` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x525fdc` | CTheScripts::RenderAllSearchLights | CTheScripts | READ | No |
| `0x52538c` | CTheScripts::AddScriptSearchLight | CTheScripts | READ | No |
| `0x5253b4` | CTheScripts::AddScriptSearchLight | CTheScripts | WRITE | No |
| `0x52549c` | CTheScripts::RemoveScriptSearchLight | CTheScripts | DATA | No |
| `0x5257a4` | CTheScripts::IsEntityWithinAnySearchLight | CTheScripts | READ | No |
