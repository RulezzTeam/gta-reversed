# Global `s_player->SetPlayState_00836a8f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836a8f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 21 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6c 61 79 65 72 2d 3e 53 65 74 50 6c 61 79 53 74 61 74 65 00`

**Decoded Value:** `player->SetPlayState`

### C-like Declaration

```c
// Global Variable: s_player->SetPlayState_00836a8f
// Address:  0x836a8f
// Type:     string
// Size:     21 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6c 61 79 65 72 2d 3e 53 65 74 50 6c 61 79 53 74 61 74 65 00
// Decoded value:   player->SetPlayState

const char* s_player->SetPlayState_00836a8f = "player->SetPlayState";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41b25c` | opensl_start_playback | — | PARAM | No |
| `0x3f937c` | PauseOpenSLES | — | PARAM | No |
