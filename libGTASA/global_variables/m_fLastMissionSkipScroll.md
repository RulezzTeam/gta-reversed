# Global `m_fLastMissionSkipScroll`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa809b0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.h:223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fLastMissionSkipScroll
// Address:  0xa809b0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:223


float m_fLastMissionSkipScroll;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b670` | — | — | DATA | No |
| `0x4c3e70` | CCheat::ClearMissionSkip | CCheat | WRITE | No |
| `0x4c4124` | CCheat::HandleMissionJump | CCheat | WRITE | No |
| `0x4c4210` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x4c45bc` | CCheat::ProcessDebugMissionSkip | CCheat | WRITE | No |
| `0x4c45e8` | CCheat::ProcessDebugMissionSkip | CCheat | WRITE | No |
