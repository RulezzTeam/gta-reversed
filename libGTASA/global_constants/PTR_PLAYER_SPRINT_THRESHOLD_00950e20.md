# Global `PTR_PLAYER_SPRINT_THRESHOLD_00950e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 c3 98 00 00 00 00 00`

**Decoded Value:** `0098c3d8`

### C-like Declaration

```c
// Global Variable: PTR_PLAYER_SPRINT_THRESHOLD_00950e20
// Address:  0x950e20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 c3 98 00 00 00 00 00
// Decoded value:   0098c3d8

pointer PTR_PLAYER_SPRINT_THRESHOLD_00950e20 = 0098c3d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c19a4` | CPlayerPed::SetRealMoveAnim | CPlayerPed | READ | No |
| `0x6c41a8` | CPlayerPed::GetButtonSprintResults | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c3d8` | — | — | — | DATA | No |
