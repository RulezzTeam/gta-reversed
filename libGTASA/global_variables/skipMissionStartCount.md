# Global `skipMissionStartCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885f0` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skipMissionStartCount
// Address:  0xd885f0
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:88


int skipMissionStartCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514f8` | — | — | DATA | No |
| `0x4f3e00` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3e0c` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x67ecfc` | CTheScripts::Load | CTheScripts | WRITE | No |
