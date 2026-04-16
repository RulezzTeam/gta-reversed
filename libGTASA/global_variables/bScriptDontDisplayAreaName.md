# Global `bScriptDontDisplayAreaName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20dff` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** hud.h:194

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bScriptDontDisplayAreaName
// Address:  0xd20dff
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:194


uchar bScriptDontDisplayAreaName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed30` | — | — | DATA | No |
| `0x61c0cc` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61fac0` | CHud::DrawAfterFade | CHud | READ | No |
| `0x4effd0` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5094a8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
