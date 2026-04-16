# Global `m_fMouseAccelHorzntl`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb680` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.h:629

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fMouseAccelHorzntl
// Address:  0xcbb680
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.h:629


float m_fMouseAccelHorzntl;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b108` | — | — | DATA | No |
| `0x65bda4` | CCamera::Init | CCamera | WRITE | No |
| `0x613424` | CMenuManager::CMenuManager | CMenuManager | WRITE | No |
| `0x6136b8` | CMenuManager::SetDefaultPreferences | CMenuManager | WRITE | No |
| `0x617afc` | CMenuManager::CheckSliderMovement | CMenuManager | READ | No |
| `0x617b1c` | CMenuManager::CheckSliderMovement | CMenuManager | WRITE | No |
| `0x467d08` | Menu_SaveSettings | — | PARAM | No |
| `0x467e04` | Menu_LoadSettings | — | PARAM | No |
| `0x615e50` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
