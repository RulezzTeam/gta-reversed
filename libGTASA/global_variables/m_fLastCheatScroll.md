# Global `m_fLastCheatScroll`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa809b4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.h:224

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fLastCheatScroll
// Address:  0xa809b4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:224


float m_fLastCheatScroll;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a640` | — | — | DATA | No |
| `0x4c3ef0` | CCheat::ClearGameCheatsList | CCheat | WRITE | No |
| `0x4c3f58` | CCheat::HandleGameCheats | CCheat | WRITE | No |
| `0x4c3fc8` | CCheat::HandleGameCheats | CCheat | READ | No |
| `0x4c4818` | CCheat::ProcessCheats | CCheat | WRITE | No |
