# Global `PTR_m_fShadowSideY_009504b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9504b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 c4 cd 00 00 00 00 00`

**Decoded Value:** `00cdc454`

### C-like Declaration

```c
// Global Variable: PTR_m_fShadowSideY_009504b0
// Address:  0x9504b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 c4 cd 00 00 00 00 00
// Decoded value:   00cdc454

pointer PTR_m_fShadowSideY_009504b0 = 00cdc454;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6039cc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | READ | No |
| `0x651084` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x7dedcc` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7dcdbc` | CRealTimeShadowManager::Update | CRealTimeShadowManager | READ | No |
| `0x69c4c0` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc454` | — | — | — | DATA | No |
