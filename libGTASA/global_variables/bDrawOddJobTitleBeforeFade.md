# Global `bDrawOddJobTitleBeforeFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3c2` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1118

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDrawOddJobTitleBeforeFade
// Address:  0xaff3c2
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1118


uchar bDrawOddJobTitleBeforeFade;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951968` | — | — | DATA | No |
| `0x50c044` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x4f2f94` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f0094` | FUN_004f0008 | — | WRITE | No |
| `0x61ed5c` | CHud::DrawOddJobMessage | CHud | READ | No |
