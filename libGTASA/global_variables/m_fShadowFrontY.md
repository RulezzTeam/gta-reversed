# Global `m_fShadowFrontY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc3d4` |
| **Type** | `float[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** TimeCycle.h:257

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fShadowFrontY
// Address:  0xcdc3d4
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:257


float[16] m_fShadowFrontY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5b0` | — | — | DATA | No |
| `0x651098` | CCutsceneObject::PreRender | CCutsceneObject | DATA | No |
| `0x7dce3c` | CRealTimeShadowManager::Update | CRealTimeShadowManager | DATA | No |
| `0x69c4d4` | CPed::PreRenderAfterTest | CPed | DATA | No |
