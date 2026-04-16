# Global `PTR_ms_fFOV_0094b740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b740` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc e6 98 00 00 00 00 00`

**Decoded Value:** `0098e6bc`

### C-like Declaration

```c
// Global Variable: PTR_ms_fFOV_0094b740
// Address:  0x94b740
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc e6 98 00 00 00 00 00
// Decoded value:   0098e6bc

pointer PTR_ms_fFOV_0094b740 = 0098e6bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bbb3c` | CCamera::Process | CCamera | READ | No |
| `0x7d2e20` | CalcScreenCoors | — | READ | No |
| `0x7c9cb0` | CDraw::SetFOV | CDraw | READ | No |
| `0x7e9ec4` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x7e9f24` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x5d9330` | FrontendIdle | — | READ | No |
| `0x5d94a8` | AppEventHandler | — | READ | No |
| `0x5d9134` | Idle | — | READ | No |
| `0x5d7c88` | DoRWStuffStartOfFrame | — | READ | No |
| `0x5d7d68` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x5bd434` | CCamera::CalculateFrustumPlanes | CCamera | READ | No |
| `0x7d57dc` | COcclusion::IsPositionOccluded | COcclusion | READ | No |
| `0x7d4c08` | CEntity::IsEntityOccluded | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98e6bc` | — | — | — | DATA | No |
