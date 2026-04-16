# Global `g_realTimeShadowMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb040` |
| **Type** | `CRealTimeShadowManager` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 368 bytes |

## Comments

**EOL Comment:** RealTimeShadow.cpp:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_realTimeShadowMan
// Address:  0xdeb040
// Type:     CRealTimeShadowManager
// Size:     368 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RealTimeShadow.cpp:30


CRealTimeShadowManager g_realTimeShadowMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951550` | — | — | DATA | No |
| `0x33976c` | _GLOBAL__sub_I_RealTimeShadow.cpp | — | WRITE | No |
| `0x339790` | _GLOBAL__sub_I_RealTimeShadow.cpp | — | PARAM | No |
| `0x5d8ff8` | Idle | — | PARAM | No |
| `0x651038` | CCutsceneObject::PreRender | CCutsceneObject | PARAM | No |
| `0x5e0594` | CPhysical::~CPhysical | CPhysical | PARAM | No |
| `0x5e0548` | CPhysical::~CPhysical | CPhysical | PARAM | No |
| `0x65f880` | CGame::Init3 | CGame | PARAM | No |
| `0x5d5c00` | CGame::Shutdown | CGame | PARAM | No |
| `0x5d5e7c` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x7de030` | CShadows::StoreShadowForVehicle | CShadows | PARAM | No |
| `0x5d5fdc` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x69c704` | CPed::PreRenderAfterTest | CPed | PARAM | No |
