# Global `m_f3rdPersonCHairMultY`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb68c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.h:632

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_f3rdPersonCHairMultY
// Address:  0xcbb68c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.h:632


float m_f3rdPersonCHairMultY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f440` | — | — | DATA | No |
| `0x65bd20` | CCamera::Init | CCamera | WRITE | No |
| `0x5b9b64` | CCamera::Find3rdPersonCamTargetVector | CCamera | READ | No |
| `0x5b1834` | CCamera::Find3rdPersonQuickAimPitch | CCamera | READ | No |
| `0x5a7220` | FUN_005a700c | — | READ | No |
| `0x5a5ce8` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x61c8f0` | CHud::DrawCrossHairs | CHud | READ | No |
