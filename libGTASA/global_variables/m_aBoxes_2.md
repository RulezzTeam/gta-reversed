# Global `m_aBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd9b4c` |
| **Type** | `CTimeCycleBox[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1280 bytes |

## Comments

**EOL Comment:** TimeCycle.h:234

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aBoxes
// Address:  0xcd9b4c
// Type:     CTimeCycleBox[32]
// Size:     1280 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:234


CTimeCycleBox[32] m_aBoxes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951bf8` | — | — | DATA | No |
| `0x604210` | CTimeCycle::AddOne | CTimeCycle | DATA | No |
