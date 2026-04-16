# Global `bArea51SamSiteDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd32716` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Object.h:170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bArea51SamSiteDisabled
// Address:  0xd32716
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Object.h:170


bool bArea51SamSiteDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e6e8` | — | — | DATA | No |
| `0x4efdf0` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x63d6a8` | CObject::ProcessSamSiteBehaviour | CObject | READ | No |
| `0x4fce80` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | WRITE | No |
