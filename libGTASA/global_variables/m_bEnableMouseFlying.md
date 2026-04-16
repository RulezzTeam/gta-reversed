# Global `m_bEnableMouseFlying`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3093` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.h:471

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bEnableMouseFlying
// Address:  0xdb3093
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:471


bool m_bEnableMouseFlying;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c060` | — | — | DATA | No |
| `0x613454` | CMenuManager::CMenuManager | CMenuManager | WRITE | No |
| `0x6136b4` | CMenuManager::SetDefaultPreferences | CMenuManager | WRITE | No |
| `0x467d48` | Menu_SaveSettings | — | PARAM | No |
| `0x467e4c` | Menu_LoadSettings | — | PARAM | No |
| `0x467e64` | Menu_LoadSettings | — | WRITE | No |
