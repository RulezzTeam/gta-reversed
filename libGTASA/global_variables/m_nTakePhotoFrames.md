# Global `m_nTakePhotoFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2b02c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Weapon.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nTakePhotoFrames
// Address:  0xe2b02c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Weapon.h:78


int m_nTakePhotoFrames;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f550` | — | — | DATA | No |
| `0x803e2c` | CWeapon::TakePhotograph | CWeapon | WRITE | No |
| `0x50b5e0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x807c64` | CWeapon::StaticUpdate | CWeapon | READ | No |
| `0x807c88` | CWeapon::StaticUpdate | CWeapon | WRITE | No |
