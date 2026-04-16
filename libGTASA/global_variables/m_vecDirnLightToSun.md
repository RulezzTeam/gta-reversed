# Global `m_vecDirnLightToSun`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc52c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TimeCycle.h:281

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vecDirnLightToSun
// Address:  0xcdc52c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:281


CVector m_vecDirnLightToSun;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c78` | — | — | DATA | No |
| `0x7f5fb0` | SetLightsWithTimeOfDayColour | — | READ | No |
| `0x65dd0c` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
| `0x65dcf8` | CTimeCycle::Initialise | CTimeCycle | PARAM | No |
