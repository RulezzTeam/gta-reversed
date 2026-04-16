# Global `ms_fFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98e6bc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Draw.h:28

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 34 42`

**Decoded Value:** `45`

### C-like Declaration

```c
// Global Variable: ms_fFOV
// Address:  0x98e6bc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Draw.h:28

// Raw bytes (hex): 00 00 34 42
// Decoded value:   45

float ms_fFOV = 45;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b740` | — | — | DATA | No |
| `0x5bbb48` | CCamera::Process | CCamera | READ | No |
| `0x7d2e30` | CalcScreenCoors | — | READ | No |
| `0x7d2e44` | CalcScreenCoors | — | READ | No |
| `0x7c9cc0` | CDraw::SetFOV | CDraw | WRITE | No |
| `0x7e9ed8` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x7e9f3c` | CSprite::CalcScreenCoors | CSprite | READ | No |
| `0x5d933c` | FrontendIdle | — | READ | No |
| `0x5d94b4` | AppEventHandler | — | READ | No |
| `0x5d9140` | Idle | — | READ | No |
| `0x5d7c98` | DoRWStuffStartOfFrame | — | READ | No |
| `0x5d7d74` | DoRWStuffStartOfFrame_Horizon | — | READ | No |
| `0x5bd444` | CCamera::CalculateFrustumPlanes | CCamera | READ | No |
| `0x7d57ec` | COcclusion::IsPositionOccluded | COcclusion | READ | No |
| `0x7d4c1c` | CEntity::IsEntityOccluded | CEntity | READ | No |
