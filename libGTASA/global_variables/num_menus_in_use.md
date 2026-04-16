# Global `num_menus_in_use`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21063` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** MenuSystem.h:172

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: num_menus_in_use
// Address:  0xd21063
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MenuSystem.h:172


uchar num_menus_in_use;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a5f0` | — | — | DATA | No |
| `0x621098` | CMenuSystem::CreateNewMenu | CMenuSystem | READ | No |
| `0x621368` | CMenuSystem::CreateNewMenu | CMenuSystem | READ | No |
| `0x62137c` | CMenuSystem::CreateNewMenu | CMenuSystem | WRITE | No |
| `0x620f00` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620f08` | CMenuSystem::Initialise | CMenuSystem | WRITE | No |
| `0x620f70` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620f78` | CMenuSystem::Initialise | CMenuSystem | WRITE | No |
| `0x62100c` | CMenuSystem::SwitchOffMenu | CMenuSystem | READ | No |
| `0x621014` | CMenuSystem::SwitchOffMenu | CMenuSystem | WRITE | No |
| `0x5ef63c` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x61f964` | CHud::Draw | CHud | READ | No |
