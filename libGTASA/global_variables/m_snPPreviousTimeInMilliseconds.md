# Global `m_snPPreviousTimeInMilliseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc568` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snPPreviousTimeInMilliseconds
// Address:  0xcdc568
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:44


dword m_snPPreviousTimeInMilliseconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a90` | — | — | DATA | No |
| `0x6048e4` | CTimer::Stop | CTimer | WRITE | No |
| `0x604420` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604510` | CTimer::Update | CTimer | READ | No |
| `0x604524` | CTimer::Update | CTimer | WRITE | No |
