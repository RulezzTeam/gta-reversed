# Global `fDayNightBalanceParamOld`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb038` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:6815

**Plate Comment:** fDayNightBalanceParamOld

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fDayNightBalanceParamOld
// Address:  0xdeb038
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:6815


float fDayNightBalanceParamOld;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7db0a0` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | WRITE | No |
| `0x7db0c8` | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | READ | No |
