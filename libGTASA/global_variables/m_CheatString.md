# Global `m_CheatString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76954` |
| **Type** | `char[30]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 30 bytes |

## Comments

**EOL Comment:** cheat.h:319

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CheatString
// Address:  0xa76954
// Type:     char[30]
// Size:     30 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.h:319


char[30] m_CheatString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9500b8` | — | — | DATA | No |
| `0x4c3508` | CCheat::AddToCheatString | CCheat | WRITE | No |
| `0x4c350c` | CCheat::AddToCheatString | CCheat | PARAM | No |
| `0x4c3540` | CCheat::AddToCheatString | CCheat | PARAM | No |
| `0x4c367c` | CCheat::AddToCheatString | CCheat | WRITE | No |
| `0x4c3688` | CCheat::AddToCheatString | CCheat | WRITE | No |
| `0x4c3708` | CCheat::ResetCheats | CCheat | WRITE | No |
