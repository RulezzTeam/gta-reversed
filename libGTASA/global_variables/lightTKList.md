# Global `lightTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bee0` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** balight.cpp:78

**Plate Comment:** lightTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `68 00 00 00 68 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: lightTKList
// Address:  0x95bee0
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  balight.cpp:78

// Raw bytes (hex): 68 00 00 00 68 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry lightTKList = 0x6800000068000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3be110` | RpLightCreate | — | PARAM | No |
| `0x3be224` | RpLightDestroy | — | PARAM | No |
| `0x3be304` | LightTidyDestroyLight | — | PARAM | No |
| `0x3be374` | _rpLightOpen | — | READ | No |
| `0x3bdc4c` | RpLightRegisterPlugin | — | PARAM | No |
| `0x3bdc80` | RpLightRegisterPluginStream | — | PARAM | No |
| `0x3bdcc4` | RpLightGetPluginOffset | — | PARAM | No |
| `0x3bdca8` | RpLightSetStreamAlwaysCallBack | — | PARAM | No |
| `0x3bdce8` | RpLightStreamGetSize | — | PARAM | No |
| `0x3bdd24` | RpLightStreamWrite | — | PARAM | No |
| `0x3bde04` | RpLightStreamWrite | — | PARAM | No |
| `0x3bdf38` | RpLightStreamRead | — | PARAM | No |
| `0x3be058` | RpLightStreamRead | — | PARAM | No |
