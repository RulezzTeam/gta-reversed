# Global `m_bEnableMouseSteering`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3092` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.h:470

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bEnableMouseSteering
// Address:  0xdb3092
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:470


bool m_bEnableMouseSteering;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c010` | — | — | DATA | No |
| `0x613448` | CMenuManager::CMenuManager | CMenuManager | WRITE | No |
| `0x6136b0` | CMenuManager::SetDefaultPreferences | CMenuManager | WRITE | No |
| `0x467d34` | Menu_SaveSettings | — | PARAM | No |
| `0x467e34` | Menu_LoadSettings | — | PARAM | No |
| `0x467e60` | Menu_LoadSettings | — | WRITE | No |
