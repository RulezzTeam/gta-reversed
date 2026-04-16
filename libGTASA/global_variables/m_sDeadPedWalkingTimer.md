# Global `m_sDeadPedWalkingTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c350` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:865

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_sDeadPedWalkingTimer
// Address:  0xd8c350
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.h:865


dword m_sDeadPedWalkingTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f38` | — | — | DATA | No |
| `0x6bc390` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x6bc3f8` | CEventScanner::ScanForEvents | CEventScanner | WRITE | No |
| `0x5d614c` | CGame::InitialiseWhenRestarting | CGame | WRITE | No |
