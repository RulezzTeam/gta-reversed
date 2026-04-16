# Global `bMilitaryZonesDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21975` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** zonecull.h:116

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bMilitaryZonesDisabled
// Address:  0xe21975
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zonecull.h:116


bool bMilitaryZonesDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e448` | — | — | DATA | No |
| `0x7f3c10` | CCullZones::Update | CCullZones | READ | No |
| `0x50b738` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x4efdb8` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
