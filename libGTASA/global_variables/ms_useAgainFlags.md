# Global `ms_useAgainFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc49c8` |
| **Type** | `bool[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** 2dEffect.h:780

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_useAgainFlags
// Address:  0xdc49c8
// Type:     bool[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:780


bool[64] ms_useAgainFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e10` | — | — | DATA | No |
| `0x7c0918` | CScripted2dEffects::Init | CScripted2dEffects | WRITE | No |
| `0x6f5cd4` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | DATA | No |
