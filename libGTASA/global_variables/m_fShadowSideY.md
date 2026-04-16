# Global `m_fShadowSideY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc454` |
| **Type** | `float[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** TimeCycle.h:258

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fShadowSideY
// Address:  0xcdc454
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:258


float[16] m_fShadowSideY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504b0` | — | — | DATA | No |
| `0x6510a0` | CCutsceneObject::PreRender | CCutsceneObject | DATA | No |
| `0x7deddc` | CShadows::StoreShadowForPole | CShadows | DATA | No |
| `0x7dce44` | CRealTimeShadowManager::Update | CRealTimeShadowManager | DATA | No |
| `0x69c4dc` | CPed::PreRenderAfterTest | CPed | DATA | No |
