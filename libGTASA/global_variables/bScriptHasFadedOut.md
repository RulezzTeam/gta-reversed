# Global `bScriptHasFadedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3c1` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1116

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bScriptHasFadedOut
// Address:  0xaff3c1
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1116


uchar bScriptHasFadedOut;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eca0` | — | — | DATA | No |
| `0x4f2f90` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f08e0` | CMissionCleanup::DoFadeScrewUpCheck | CMissionCleanup | READ | No |
| `0x4f08f0` | CMissionCleanup::DoFadeScrewUpCheck | CMissionCleanup | WRITE | No |
| `0x4efca4` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x4efcb4` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x50dd20` | CRunningScript::ProcessCommands300To399 | CRunningScript | WRITE | No |
| `0x50e5c8` | CRunningScript::ProcessCommands300To399 | CRunningScript | WRITE | No |
