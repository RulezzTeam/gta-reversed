# Global `CurrentMenuInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21062` |
| **Type** | `int8` |
| **Section** | `.bss` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** MenuSystem.h:152

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentMenuInUse
// Address:  0xd21062
// Type:     int8
// Base type: char
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MenuSystem.h:152


char CurrentMenuInUse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b550` | — | — | DATA | No |
| `0x621944` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621950` | CMenuSystem::InputStandardMenu | CMenuSystem | WRITE | No |
| `0x621990` | CMenuSystem::InputStandardMenu | CMenuSystem | WRITE | No |
| `0x6216a0` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x62177c` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x6217cc` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x621810` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x620f40` | CMenuSystem::Initialise | CMenuSystem | WRITE | No |
| `0x620fac` | CMenuSystem::Initialise | CMenuSystem | WRITE | No |
| `0x620fbc` | CMenuSystem::Initialise | CMenuSystem | WRITE | No |
| `0x620f1c` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x62104c` | CMenuSystem::SwitchOffMenu | CMenuSystem | WRITE | No |
