# Global `DummyDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994738` |
| **Type** | `RpMTEffectDict *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** multiTexEffect.cpp:79

**Plate Comment:** DummyDict

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DummyDict
// Address:  0x994738
// Type:     RpMTEffectDict *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  multiTexEffect.cpp:79


RpMTEffectDict * DummyDict;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x358918` | _rpMTEffectClose | — | READ | No |
| `0x358988` | _rpMTEffectClose | — | WRITE | No |
| `0x35864c` | _rpMTEffectOpen | — | WRITE | No |
| `0x3586e8` | _rpMTEffectOpen | — | WRITE | No |
