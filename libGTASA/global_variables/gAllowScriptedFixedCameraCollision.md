# Global `gAllowScriptedFixedCameraCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba8c4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:171

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gAllowScriptedFixedCameraCollision
// Address:  0xcba8c4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:171


bool gAllowScriptedFixedCameraCollision;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db60` | — | — | DATA | No |
| `0x4f2f80` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x50b738` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x5a7e50` | CCam::Process_Fixed | CCam | READ | No |
| `0x4efe90` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
