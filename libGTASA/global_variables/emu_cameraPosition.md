# Global `emu_cameraPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99116c` |
| **Type** | `float[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** ImplEnvMap.cpp:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: emu_cameraPosition
// Address:  0x99116c
// Type:     float[3]
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplEnvMap.cpp:61


float[3] emu_cameraPosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf98` | — | — | DATA | No |
| `0x352b7c` | emu_SetCameraPosition | — | READ | No |
| `0x352bc0` | emu_SetCameraPosition | — | WRITE | No |
| `0x352bd0` | emu_GetCameraPosition | — | DATA | No |
