# Global `NumExtraDirLightsInWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282d8` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** lights.cpp:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumExtraDirLightsInWorld
// Address:  0xe282d8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:51


sdword NumExtraDirLightsInWorld;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd88` | — | — | DATA | No |
| `0x7f6218` | AddAnExtraDirectionalLight | — | READ | No |
| `0x7f62c4` | AddAnExtraDirectionalLight | — | READ | No |
| `0x7f62dc` | AddAnExtraDirectionalLight | — | WRITE | No |
| `0x7f6328` | RemoveExtraDirectionalLights | — | WRITE | No |
