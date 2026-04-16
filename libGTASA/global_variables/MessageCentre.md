# Global `MessageCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafca40` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1062

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MessageCentre
// Address:  0xafca40
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1062


word MessageCentre;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951898` | — | — | DATA | No |
| `0x4f325c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f008c` | FUN_004f0008 | — | WRITE | No |
| `0x61e4fc` | CHud::DrawSubtitles | CHud | READ | No |
| `0x506ab8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | WRITE | No |
