# Global `openglLightApplied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2a0` |
| **Type** | `RwUInt32[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** opengllights.cpp:83

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglLightApplied
// Address:  0x99b2a0
// Type:     RwUInt32[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:83


RwUInt32[8] openglLightApplied;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f108` | — | — | DATA | No |
| `0x3cc944` | _rwOpenGLLightsGlobalLightsEnable | — | WRITE | No |
| `0x3cca98` | _rwOpenGLLightsGlobalLightsEnable | — | WRITE | No |
| `0x3ccae0` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3cce70` | _rwOpenGLLightsLocalLightEnable | — | WRITE | No |
| `0x3cc60c` | ClearLightApplied | — | WRITE | No |
