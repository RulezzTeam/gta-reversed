# Global `NoResprays`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8557f` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** garages.h:308

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NoResprays
// Address:  0xa8557f
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:308


bool NoResprays;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3a8` | — | — | DATA | No |
| `0x4d3eac` | CGarages::Init | CGarages | WRITE | No |
| `0x4d403c` | CGarages::Init_AfterRestart | CGarages | WRITE | No |
| `0x50b32c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x4efda4` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x67d250` | CGarages::Load | CGarages | PARAM | No |
| `0x67ceb4` | CGarages::Save | CGarages | PARAM | No |
| `0x4d58ec` | CGarage::Update | CGarage | READ | No |
| `0x4d4ad8` | CGarage::Update | CGarage | READ | No |
