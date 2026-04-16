# Global `PLAYER_SPRINT_THRESHOLD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c3d8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PlayerPed.cpp:5465

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 a0 40`

**Decoded Value:** `5`

### C-like Declaration

```c
// Global Variable: PLAYER_SPRINT_THRESHOLD
// Address:  0x98c3d8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PlayerPed.cpp:5465

// Raw bytes (hex): 00 00 a0 40
// Decoded value:   5

float PLAYER_SPRINT_THRESHOLD = 5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e20` | — | — | DATA | No |
| `0x6c19ac` | CPlayerPed::SetRealMoveAnim | CPlayerPed | READ | No |
| `0x6c41b0` | CPlayerPed::GetButtonSprintResults | CPlayerPed | READ | No |
