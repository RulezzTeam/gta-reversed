# Global `PTR_gGameState_00951e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 d6 e3 00 00 00 00 00`

**Decoded Value:** `00e3d640`

### C-like Declaration

```c
// Global Variable: PTR_gGameState_00951e00
// Address:  0x951e00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 d6 e3 00 00 00 00 00
// Decoded value:   00e3d640

pointer PTR_gGameState_00951e00 = 00e3d640;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80aa1c` | psInitialize | — | READ | No |
| `0x80ac3c` | MainGameFunc | — | READ | No |
| `0x80a1f4` | IsPlayingGame | — | READ | No |
| `0x80a218` | DoGameState | — | READ | No |
| `0x80a5cc` | DoGameRestart | — | READ | No |
| `0x80a584` | DoGameRestart | — | READ | No |
| `0x80a65c` | SaveGameForPause | — | READ | No |
| `0x4680a4` | Menu_LoadSlot | — | READ | No |
| `0x7f81e8` | RwTextureGtaStreamRead | — | READ | No |
| `0x468450` | Menu_IsPlayingGame | — | READ | No |
| `0x468030` | Menu_RetryMission | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d640` | — | — | — | DATA | No |
