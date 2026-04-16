# Global `m_fShadowDisplacementY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc4d4` |
| **Type** | `float[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** TimeCycle.h:259

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fShadowDisplacementY
// Address:  0xcdc4d4
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:259


float[16] m_fShadowDisplacementY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9516e8` | — | — | DATA | No |
| `0x651090` | CCutsceneObject::PreRender | CCutsceneObject | DATA | No |
| `0x7dce34` | CRealTimeShadowManager::Update | CRealTimeShadowManager | DATA | No |
| `0x69c4cc` | CPed::PreRenderAfterTest | CPed | DATA | No |
