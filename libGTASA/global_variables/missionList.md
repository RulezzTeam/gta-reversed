# Global `missionList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7c9a8` |
| **Type** | `char[256][64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16384 bytes |

## Comments

**EOL Comment:** cheat.cpp:3367

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: missionList
// Address:  0xa7c9a8
// Type:     char[256][64]
// Size:     16384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.cpp:3367


char[256][64] missionList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951000` | — | — | DATA | No |
| `0x4c41cc` | CCheat::HandleMissionJump | CCheat | PARAM | No |
| `0x4c41d8` | CCheat::HandleMissionJump | CCheat | DATA | No |
