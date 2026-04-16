# Global `ms_effectSequenceTaskIDs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc0ac4` |
| **Type** | `int[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** 2dEffect.h:776

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_effectSequenceTaskIDs
// Address:  0xdc0ac4
// Type:     int[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:776


int[64] ms_effectSequenceTaskIDs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94adb0` | — | — | DATA | No |
| `0x5222d8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | DATA | No |
| `0x7c08c8` | CScripted2dEffects::Init | CScripted2dEffects | PARAM | No |
