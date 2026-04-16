# Global `bDisplayHud`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a8` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDisplayHud
// Address:  0xaff3a8
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1103


uchar bDisplayHud;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da18` | — | — | DATA | No |
| `0x4f2f30` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f002c` | FUN_004f0008 | — | WRITE | No |
| `0x501314` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | WRITE | No |
| `0x47e4c8` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x61df00` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61d624` | CHud::DrawAreaName | CHud | READ | No |
| `0x47d260` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |
