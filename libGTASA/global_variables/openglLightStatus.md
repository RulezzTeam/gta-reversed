# Global `openglLightStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b310` |
| **Type** | `RwBool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** opengllights.cpp:85

**Plate Comment:** openglLightStatus

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglLightStatus
// Address:  0x99b310
// Type:     RwBool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:85


RwBool * openglLightStatus;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `rwOpenGLLightsGlobalLightsEnable_0x3cc8d8` | **Qualified:** `_rwOpenGLLightsGlobalLightsEnable`

## Writing Functions (decompiler STORE)

_P-code analysis — functions that write this symbol:_

- **Folder:** `rwOpenGLLightsGlobalLightsEnable_0x3cc8d8` | **Qualified:** `_rwOpenGLLightsGlobalLightsEnable`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cca74` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3cca88` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb14` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb28` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb3c` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb50` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb64` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb78` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb8c` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccba0` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccbb4` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccbc8` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccbdc` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccbf0` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccc04` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccc18` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccaec` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccb00` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3cce44` | _rwOpenGLLightsLocalLightEnable | — | READ | No |
| `0x3cce58` | _rwOpenGLLightsLocalLightEnable | — | READ | No |
| `0x3cc75c` | _rwOpenGLLightsOpen | — | WRITE | No |
| `0x3cc780` | _rwOpenGLLightsOpen | — | READ | No |
| `0x3cc7d0` | _rwOpenGLLightsClose | — | READ | No |
| `0x3cc804` | _rwOpenGLLightsClose | — | READ | No |
| `0x3cc838` | _rwOpenGLLightsClose | — | WRITE | No |
