# Global `SwitchDefaultAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafff4c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SwitchDefaultAddress
// Address:  0xafff4c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1170


sdword SwitchDefaultAddress;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8a8` | — | — | DATA | No |
| `0x503808` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x5037f4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x50285c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4ff484` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | WRITE | No |
| `0x4ff5a0` | CTheScripts::UseSwitchJumpTable | CTheScripts | WRITE | No |
| `0x4ff580` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |
