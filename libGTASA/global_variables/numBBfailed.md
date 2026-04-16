# Global `numBBfailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0fc0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Entity.cpp:104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: numBBfailed
// Address:  0xcc0fc0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Entity.cpp:104


sdword numBBfailed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f568` | — | — | DATA | No |
| `0x5cd548` | CEntity::GetIsBoundingBoxOnScreen | CEntity | READ | No |
| `0x5cd550` | CEntity::GetIsBoundingBoxOnScreen | CEntity | WRITE | No |
