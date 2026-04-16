# Global `bDisableRemoteDetonationOnContact`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3091` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Vehicle.h:469

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDisableRemoteDetonationOnContact
// Address:  0xdb3091
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:469


bool bDisableRemoteDetonationOnContact;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be70` | — | — | DATA | No |
| `0x4f0220` | FUN_004f0008 | — | WRITE | No |
| `0x778940` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x51d4a4` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | WRITE | No |
