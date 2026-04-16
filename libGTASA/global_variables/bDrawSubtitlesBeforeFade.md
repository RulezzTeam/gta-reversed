# Global `bDrawSubtitlesBeforeFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3c3` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDrawSubtitlesBeforeFade
// Address:  0xaff3c3
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1119


uchar bDrawSubtitlesBeforeFade;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eff0` | — | — | DATA | No |
| `0x50c018` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x76b6f0` | CMessages::Display | CMessages | READ | No |
| `0x4f2fa0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f00ac` | FUN_004f0008 | — | WRITE | No |
| `0x61fb9c` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61f984` | CHud::Draw | CHud | READ | No |
