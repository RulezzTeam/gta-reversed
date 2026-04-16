# Global `m_snTimeInMillisecondsNonClipped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc55c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snTimeInMillisecondsNonClipped
// Address:  0xcdc55c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:42


dword m_snTimeInMillisecondsNonClipped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b90` | — | — | DATA | No |
| `0x604908` | CTimer::Stop | CTimer | READ | No |
| `0x604380` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604534` | CTimer::Update | CTimer | READ | No |
| `0x6045d4` | CTimer::Update | CTimer | READ | No |
| `0x604608` | CTimer::Update | CTimer | WRITE | No |
| `0x6046d8` | CTimer::UpdateVariables | CTimer | READ | No |
| `0x6046f0` | CTimer::UpdateVariables | CTimer | WRITE | No |
