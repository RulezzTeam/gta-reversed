# Global `m_snPPPreviousTimeInMilliseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc56c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snPPPreviousTimeInMilliseconds
// Address:  0xcdc56c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:45


dword m_snPPPreviousTimeInMilliseconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc10` | — | — | DATA | No |
| `0x6048d8` | CTimer::Stop | CTimer | WRITE | No |
| `0x604414` | CTimer::Initialise | CTimer | WRITE | No |
| `0x6044f4` | CTimer::Update | CTimer | READ | No |
| `0x604518` | CTimer::Update | CTimer | WRITE | No |
