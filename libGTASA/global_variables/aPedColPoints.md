# Global `aPedColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda2110` |
| **Type** | `CColPoint[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1408 bytes |

## Comments

**EOL Comment:** Bike.cpp:4458

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aPedColPoints
// Address:  0xda2110
// Type:     CColPoint[32]
// Size:     1408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Bike.cpp:4458


CColPoint[32] aPedColPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x786f98` | CBike::ProcessEntityCollision | CBike | PARAM | No |
| `0x786ffc` | CBike::ProcessEntityCollision | CBike | PARAM | No |
