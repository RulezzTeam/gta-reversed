# Global `abTempNeverLeavesGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dced` |
| **Type** | `bool[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PlayerPed.cpp:5358

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: abTempNeverLeavesGroup
// Address:  0xd8dced
// Type:     bool[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerPed.cpp:5358


bool[8] abTempNeverLeavesGroup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c460` | — | — | DATA | No |
| `0x6c85a8` | CPlayerPed::MakePlayerGroupDisappear | CPlayerPed | WRITE | No |
| `0x6c865c` | CPlayerPed::MakePlayerGroupReappear | CPlayerPed | READ | No |
