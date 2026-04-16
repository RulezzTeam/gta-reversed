# Global `PTR_gAllowScriptedFixedCameraCollision_0094db60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 a8 cb 00 00 00 00 00`

**Decoded Value:** `00cba8c4`

### C-like Declaration

```c
// Global Variable: PTR_gAllowScriptedFixedCameraCollision_0094db60
// Address:  0x94db60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 a8 cb 00 00 00 00 00
// Decoded value:   00cba8c4

pointer PTR_gAllowScriptedFixedCameraCollision_0094db60 = 00cba8c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2f40` | CTheScripts::Init | CTheScripts | READ | No |
| `0x50aac8` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x5a7e4c` | CCam::Process_Fixed | CCam | READ | No |
| `0x4efe78` | CMissionCleanup::Process | CMissionCleanup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba8c4` | — | — | — | DATA | No |
