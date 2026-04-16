# Global `PTR_openglLightApplied_0094f108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 b2 99 00 00 00 00 00`

**Decoded Value:** `0099b2a0`

### C-like Declaration

```c
// Global Variable: PTR_openglLightApplied_0094f108
// Address:  0x94f108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 b2 99 00 00 00 00 00
// Decoded value:   0099b2a0

pointer PTR_openglLightApplied_0094f108 = 0099b2a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cc928` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3cce68` | _rwOpenGLLightsLocalLightEnable | — | READ | No |
| `0x3ccd50` | _rwOpenGLLightsLocalLightEnable | — | READ | No |
| `0x3cc588` | GetNextLightApplied | — | READ | No |
| `0x3cc604` | ClearLightApplied | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99b2a0` | — | — | — | DATA | No |
