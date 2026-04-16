# Global `PTR_m_fShadowSideX_009509c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9509c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 c4 cd 00 00 00 00 00`

**Decoded Value:** `00cdc414`

### C-like Declaration

```c
// Global Variable: PTR_m_fShadowSideX_009509c0
// Address:  0x9509c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 c4 cd 00 00 00 00 00
// Decoded value:   00cdc414

pointer PTR_m_fShadowSideX_009509c0 = 00cdc414;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6039c8` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x651080` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7dedc0` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7dcdb0` | CRealTimeShadowManager::Update | CRealTimeShadowManager | READ | No |
| `0x69c4bc` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc414` | — | — | — | DATA | No |
