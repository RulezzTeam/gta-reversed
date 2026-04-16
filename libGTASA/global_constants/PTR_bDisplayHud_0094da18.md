# Global `PTR_bDisplayHud_0094da18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a8`

### C-like Declaration

```c
// Global Variable: PTR_bDisplayHud_0094da18
// Address:  0x94da18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 f3 af 00 00 00 00 00
// Decoded value:   00aff3a8

pointer PTR_bDisplayHud_0094da18 = 00aff3a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2ef4` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0010` | FUN_004f0008 | — | READ | No |
| `0x501308` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x47e4c4` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |
| `0x61defc` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61d620` | CHud::DrawAreaName | CHud | READ | No |
| `0x47d25c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a8` | — | — | — | DATA | No |
