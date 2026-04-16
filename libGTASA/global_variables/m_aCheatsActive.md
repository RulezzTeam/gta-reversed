# Global `m_aCheatsActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa768e0` |
| **Type** | `bool8[111]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 111 bytes |

## Comments

**EOL Comment:** cheat.h:318

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aCheatsActive
// Address:  0xa768e0
// Type:     bool8[111]
// Size:     111 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.h:318


bool8[111] m_aCheatsActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950190` | — | — | DATA | No |
| `0x4c36d4` | CCheat::ResetCheats | CCheat | PARAM | No |
| `0x4c47f0` | CCheat::ProcessCheats | CCheat | READ | No |
| `0x4c47fc` | CCheat::ProcessCheats | CCheat | WRITE | No |
