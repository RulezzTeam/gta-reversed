# Global `m_nPutDownTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f590` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskSecondary.h:397

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nPutDownTimer
// Address:  0xd9f590
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskSecondary.h:397


int m_nPutDownTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb38` | — | — | DATA | No |
| `0x75f288` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | WRITE | No |
| `0x5edce0` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5edcf8` | CPlayerInfo::Process | CPlayerInfo | WRITE | No |
| `0x5edd84` | CPlayerInfo::Process | CPlayerInfo | READ | No |
