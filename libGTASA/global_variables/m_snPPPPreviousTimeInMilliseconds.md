# Global `m_snPPPPreviousTimeInMilliseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc570` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Timer.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_snPPPPreviousTimeInMilliseconds
// Address:  0xcdc570
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:46


dword m_snPPPPreviousTimeInMilliseconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950960` | — | — | DATA | No |
| `0x4ebd9c` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | READ | No |
| `0x6048cc` | CTimer::Stop | CTimer | WRITE | No |
| `0x604408` | CTimer::Initialise | CTimer | WRITE | No |
| `0x604504` | CTimer::Update | CTimer | WRITE | No |
