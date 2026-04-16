# Global `PTR_game_FPS_0094cd28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cd28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c c5 cd 00 00 00 00 00`

**Decoded Value:** `00cdc58c`

### C-like Declaration

```c
// Global Variable: PTR_game_FPS_0094cd28
// Address:  0x94cd28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c c5 cd 00 00 00 00 00
// Decoded value:   00cdc58c

pointer PTR_game_FPS_0094cd28 = 00cdc58c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x604458` | CTimer::Initialise | CTimer | READ | No |
| `0x60454c` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdc58c` | — | — | — | DATA | No |
