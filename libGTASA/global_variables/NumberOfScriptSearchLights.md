# Global `NumberOfScriptSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaffcf8` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1140

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfScriptSearchLights
// Address:  0xaffcf8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1140


word NumberOfScriptSearchLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514a0` | — | — | DATA | No |
| `0x4f3548` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x5d8940` | RenderEffects | — | READ | No |
| `0x5d8524` | NewTileRendererCB | — | READ | No |
| `0x525448` | CTheScripts::AddScriptSearchLight | CTheScripts | READ | No |
| `0x525450` | CTheScripts::AddScriptSearchLight | CTheScripts | WRITE | No |
| `0x525558` | CTheScripts::RemoveScriptSearchLight | CTheScripts | READ | No |
| `0x525560` | CTheScripts::RemoveScriptSearchLight | CTheScripts | WRITE | No |
