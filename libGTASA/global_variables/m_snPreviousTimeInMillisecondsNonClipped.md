# Global `m_snPreviousTimeInMillisecondsNonClipped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc574` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snPreviousTimeInMillisecondsNonClipped
// Address:  0xcdc574
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:47


dword m_snPreviousTimeInMillisecondsNonClipped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc30` | — | — | DATA | No |
| `0x604910` | CTimer::Stop | CTimer | WRITE | No |
| `0x604438` | CTimer::Initialise | CTimer | WRITE | No |
| `0x60453c` | CTimer::Update | CTimer | READ | No |
| `0x604560` | CTimer::Update | CTimer | WRITE | No |
