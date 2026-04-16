# Global `PLAYER_SPRINT_SET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c3dc` |
| **Type** | `SprintControlData[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** PlayerPed.cpp:5481

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 80 3f 00 00 00 3f 9a 99 99 3e 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 00 00 cd cc cc 3e 00 00 80 3f 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 80 3f 9a 99 99 3e 9a 99 99 3e 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: PLAYER_SPRINT_SET
// Address:  0x98c3dc
// Type:     SprintControlData[4]
// Size:     128 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PlayerPed.cpp:5481

// Raw bytes (hex): 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 80 3f 00 00 00 3f 9a 99 99 3e 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 00 00 cd cc cc 3e 00 00 80 3f 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 80 3f 9a 99 99 3e 9a 99 99 3e 00 00 80 40 33 33 33 3f cd cc 4c 3e 00 00 a0 40 00 00 20 41 00 00 00 00 00 00 00 00 00 00 80 3f

SprintControlData[4] PLAYER_SPRINT_SET = 0x000080403333333f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b158` | — | — | DATA | No |
| `0x6c8760` | CPlayerPed::ControlButtonSprint | CPlayerPed | DATA | No |
