# Global `SkipToMissionPage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00264` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script13.cpp:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipToMissionPage
// Address:  0xb00264
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script13.cpp:48


int SkipToMissionPage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505b0` | — | — | DATA | No |
| `0x50c8b8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50d5c4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x4c4188` | CCheat::HandleMissionJump | CCheat | WRITE | No |
