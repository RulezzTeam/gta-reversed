# Global `m_fLastCarCheatScroll`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa809ac` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.h:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fLastCarCheatScroll
// Address:  0xa809ac
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:222


float m_fLastCarCheatScroll;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc68` | — | — | DATA | No |
| `0x4c4030` | CCheat::HandleCarCheat | CCheat | WRITE | No |
| `0x4c40a8` | CCheat::HandleCarCheat | CCheat | READ | No |
| `0x4c44c4` | CCheat::ProcessDebugCarCheats | CCheat | WRITE | No |
