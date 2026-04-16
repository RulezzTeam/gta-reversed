# Global `ms_bTakePhoto`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b029` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Weapon.h:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bTakePhoto
// Address:  0xe2b029
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Weapon.h:77


bool ms_bTakePhoto;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea70` | — | — | DATA | No |
| `0x803e28` | CWeapon::TakePhotograph | CWeapon | WRITE | No |
| `0x7daaec` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x50b5dc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x800abc` | CWeapon::InitialiseWeapons | CWeapon | WRITE | No |
| `0x61f9f4` | CHud::DrawAfterFade | CHud | READ | No |
| `0x46fb20` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x5d7c20` | TakeJPegPhoto | — | READ | No |
| `0x807c5c` | CWeapon::StaticUpdate | CWeapon | READ | No |
| `0x807c94` | CWeapon::StaticUpdate | CWeapon | WRITE | No |
| `0x7d7d08` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7e74` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x61f704` | CHud::Draw | CHud | READ | No |
| `0x47e4d8` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
