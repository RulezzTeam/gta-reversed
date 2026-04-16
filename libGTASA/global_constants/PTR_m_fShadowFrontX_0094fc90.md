# Global `PTR_m_fShadowFrontX_0094fc90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 c3 cd 00 00 00 00 00`

**Decoded Value:** `00cdc394`

### C-like Declaration

```c
// Global Variable: PTR_m_fShadowFrontX_0094fc90
// Address:  0x94fc90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 c3 cd 00 00 00 00 00
// Decoded value:   00cdc394

pointer PTR_m_fShadowFrontX_0094fc90 = 00cdc394;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603994` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x651068` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7dcda8` | CRealTimeShadowManager::Update | CRealTimeShadowManager | READ | No |
| `0x69c4a4` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc394` | — | — | — | DATA | No |
