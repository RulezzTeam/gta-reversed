# Global `m_fShadowFrontX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc394` |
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
// Global Variable: m_fShadowFrontX
// Address:  0xcdc394
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:257


float[16] m_fShadowFrontX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc90` | — | — | DATA | No |
| `0x651094` | CCutsceneObject::PreRender | CCutsceneObject | DATA | No |
| `0x7dce38` | CRealTimeShadowManager::Update | CRealTimeShadowManager | DATA | No |
| `0x69c4d0` | CPed::PreRenderAfterTest | CPed | DATA | No |
