# Global `gGameState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d640` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** osw.cpp:152

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gGameState
// Address:  0xe3d640
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:152


dword gGameState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e00` | — | — | DATA | No |
| `0x80aa20` | psInitialize | — | WRITE | No |
| `0x80ad08` | MainGameFunc | — | READ | No |
| `0x80a1f8` | IsPlayingGame | — | READ | No |
| `0x80a21c` | DoGameState | — | READ | No |
| `0x80a40c` | DoGameState | — | WRITE | No |
| `0x80a4f8` | DoGameState | — | WRITE | No |
| `0x80a354` | DoGameState | — | WRITE | No |
| `0x80a32c` | DoGameState | — | WRITE | No |
| `0x80a2f4` | DoGameState | — | READ | No |
| `0x80a2fc` | DoGameState | — | WRITE | No |
| `0x80a320` | DoGameState | — | WRITE | No |
| `0x80a314` | DoGameState | — | WRITE | No |
| `0x80a5d4` | DoGameRestart | — | WRITE | No |
| `0x80a588` | DoGameRestart | — | READ | No |
| `0x80a674` | SaveGameForPause | — | READ | No |
| `0x4680a8` | Menu_LoadSlot | — | READ | No |
| `0x7f81ec` | RwTextureGtaStreamRead | — | READ | No |
| `0x468454` | Menu_IsPlayingGame | — | READ | No |
| `0x468034` | Menu_RetryMission | — | READ | No |
