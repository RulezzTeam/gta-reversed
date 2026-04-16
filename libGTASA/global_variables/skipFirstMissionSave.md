# Global `skipFirstMissionSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd88620` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skipFirstMissionSave
// Address:  0xd88620
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:164


int skipFirstMissionSave;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c768` | — | — | DATA | No |
| `0x5d5ad0` | CGame::Initialise | CGame | WRITE | No |
| `0x5d5ad8` | CGame::Initialise | CGame | WRITE | No |
