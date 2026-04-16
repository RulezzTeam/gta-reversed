# Global `bDrawCrossHair`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3b8` |
| **Type** | `EScriptCrossHair` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1111

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDrawCrossHair
// Address:  0xaff3b8
// Type:     EScriptCrossHair
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1111


EScriptCrossHair bDrawCrossHair;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951520` | — | — | DATA | No |
| `0x50c0cc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x7532d4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x4f2f74` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4efe98` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x508ea4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x61ca60` | CHud::DrawCrossHairs | CHud | READ | No |
| `0x61ca80` | CHud::DrawCrossHairs | CHud | READ | No |
| `0x61cac0` | CHud::DrawCrossHairs | CHud | READ | No |
| `0x61cb0c` | CHud::DrawCrossHairs | CHud | READ | No |
| `0x61c86c` | CHud::DrawCrossHairs | CHud | READ | No |
