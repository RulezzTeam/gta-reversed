# Global `m_f3rdPersonCHairMultX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb688` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.h:631

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_f3rdPersonCHairMultX
// Address:  0xcbb688
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.h:631


float m_f3rdPersonCHairMultX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951880` | — | — | DATA | No |
| `0x65bd0c` | CCamera::Init | CCamera | WRITE | No |
| `0x5b9b38` | CCamera::Find3rdPersonCamTargetVector | CCamera | READ | No |
| `0x5a5ca4` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x61c8e8` | CHud::DrawCrossHairs | CHud | READ | No |
