# Global `MenuInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21060` |
| **Type** | `bool8[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** MenuSystem.h:150

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MenuInUse
// Address:  0xd21060
// Type:     bool8[2]
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MenuSystem.h:150


bool8[2] MenuInUse;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc30` | — | — | DATA | No |
| `0x621904` | CMenuSystem::CheckForSelected | CMenuSystem | DATA | No |
| `0x6218d4` | CMenuSystem::CheckForAccept | CMenuSystem | DATA | No |
| `0x621968` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x62198c` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x6210dc` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6216b0` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x6217d4` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x6216f0` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x620ed8` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620efc` | CMenuSystem::Initialise | CMenuSystem | WRITE | No |
| `0x620f88` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620fe0` | CMenuSystem::SwitchOffMenu | CMenuSystem | DATA | No |
| `0x621008` | CMenuSystem::SwitchOffMenu | CMenuSystem | DATA | No |
| `0x62102c` | CMenuSystem::SwitchOffMenu | CMenuSystem | DATA | No |
