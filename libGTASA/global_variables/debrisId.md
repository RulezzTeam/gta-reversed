# Global `debrisId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06350` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** fx.cpp:747

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: debrisId
// Address:  0xb06350
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fx.cpp:747


sdword debrisId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x535024` | Fx_c::AddDebris | Fx_c | READ | No |
| `0x535058` | Fx_c::AddDebris | Fx_c | READ | No |
| `0x535068` | Fx_c::AddDebris | Fx_c | WRITE | No |
