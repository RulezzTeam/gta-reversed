# Global `bUseMessageFormatting`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafca3f` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1061

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bUseMessageFormatting
// Address:  0xafca3f
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1061


uchar bUseMessageFormatting;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d028` | — | — | DATA | No |
| `0x4f3258` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f0080` | FUN_004f0008 | — | WRITE | No |
| `0x61e4b4` | CHud::DrawSubtitles | CHud | READ | No |
| `0x506ac4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | WRITE | No |
