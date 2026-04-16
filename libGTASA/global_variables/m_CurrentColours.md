# Global `m_CurrentColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd75c8` |
| **Type** | `CColourSet` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 220 bytes |

## Comments

**EOL Comment:** TimeCycle.h:232

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CurrentColours
// Address:  0xcd75c8
// Type:     CColourSet
// Size:     220 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:232


CColourSet m_CurrentColours;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7d0` | — | — | DATA | No |
| `0x60404c` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | WRITE | No |
| `0x60409c` | CTimeCycle::SetConstantParametersForPostFX | CTimeCycle | WRITE | No |
| `0x602b04` | CTimeCycle::Update | CTimeCycle | PARAM | No |
| `0x603d94` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x603ddc` | CTimeCycle::CalcColoursForPoint | CTimeCycle | WRITE | No |
| `0x60424c` | CTimeCycle::GetAmbientRed | CTimeCycle | READ | No |
