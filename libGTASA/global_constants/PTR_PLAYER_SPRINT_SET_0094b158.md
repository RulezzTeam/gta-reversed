# Global `PTR_PLAYER_SPRINT_SET_0094b158`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b158` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc c3 98 00 00 00 00 00`

**Decoded Value:** `0098c3dc`

### C-like Declaration

```c
// Global Variable: PTR_PLAYER_SPRINT_SET_0094b158
// Address:  0x94b158
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc c3 98 00 00 00 00 00
// Decoded value:   0098c3dc

pointer PTR_PLAYER_SPRINT_SET_0094b158 = 0098c3dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c19bc` | CPlayerPed::SetRealMoveAnim | CPlayerPed | READ | No |
| `0x6c8750` | CPlayerPed::ControlButtonSprint | CPlayerPed | READ | No |
| `0x6c87c4` | CPlayerPed::ControlButtonSprint | CPlayerPed | READ | No |
| `0x6c8900` | CPlayerPed::ControlButtonSprint | CPlayerPed | READ | No |
| `0x6c878c` | CPlayerPed::ControlButtonSprint | CPlayerPed | READ | No |
| `0x6c41c0` | CPlayerPed::GetButtonSprintResults | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c3dc` | — | — | — | DATA | No |
