# Global `bIsPlayerOnAMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa825a4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gangwars.h:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bIsPlayerOnAMission
// Address:  0xa825a4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:55


bool bIsPlayerOnAMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a590` | — | — | DATA | No |
| `0x4d0fd4` | CGangWars::Update | CGangWars | READ | No |
| `0x4d1014` | CGangWars::Update | CGangWars | WRITE | No |
| `0x4cfb7c` | CGangWars::InitAtStartOfGame | CGangWars | WRITE | No |
