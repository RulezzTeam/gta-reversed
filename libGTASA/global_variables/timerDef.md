# Global `timerDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc598` |
| **Type** | `TimerDefinition` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Timer.cpp:100

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timerDef
// Address:  0xcdc598
// Type:     TimerDefinition
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.cpp:100


TimerDefinition timerDef;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa20` | — | — | DATA | No |
| `0x604478` | CTimer::Initialise | CTimer | WRITE | No |
| `0x6044cc` | CTimer::Update | CTimer | READ | No |
| `0x60482c` | CTimer::Resume | CTimer | READ | No |
| `0x6047dc` | CTimer::Suspend | CTimer | READ | No |
