# Global `timeLastIdlePlayed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f568` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskPlayer.cpp:939

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeLastIdlePlayed
// Address:  0xd9f568
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskPlayer.cpp:939


sdword timeLastIdlePlayed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x754c00` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | READ | No |
| `0x754c6c` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | WRITE | No |
| `0x754d1c` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | WRITE | No |
