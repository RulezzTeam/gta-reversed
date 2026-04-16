# Global `m_WeaponFadeTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20df0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:183

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WeaponFadeTimer
// Address:  0xd20df0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:183


sdword m_WeaponFadeTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce88` | — | — | DATA | No |
| `0x61c178` | CHud::ReInitialise | CHud | WRITE | No |
| `0x63129c` | InteriorGroup_c::Setup | InteriorGroup_c | PARAM | No |
| `0x61fca0` | CHud::DrawFadeState | CHud | READ | No |
| `0x930188` | — | — | DATA | No |
