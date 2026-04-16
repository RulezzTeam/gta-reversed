# Global `GangAttackWithCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd887e4` |
| **Type** | `bool[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** Gangs.h:59

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GangAttackWithCops
// Address:  0xd887e4
// Type:     bool[10]
// Size:     10 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Gangs.h:59


bool[10] GangAttackWithCops;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae60` | — | — | DATA | No |
| `0x694b04` | CGangs::GetWillAttackPlayerWithCops | CGangs | DATA | No |
| `0x694ae0` | CGangs::SetWillAttackPlayerWithCops | CGangs | DATA | No |
