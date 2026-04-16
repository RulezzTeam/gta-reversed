# Global `aPedColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda2690` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CBike::ProcessEntityCollision(CEntity*, CColPoint*)::aPedColPoints

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aPedColPoints
// Address:  0xda2690
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 aPedColPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x786eac` | CBike::ProcessEntityCollision | CBike | READ | No |
| `0x786ebc` | CBike::ProcessEntityCollision | CBike | PARAM | No |
| `0x786ecc` | CBike::ProcessEntityCollision | CBike | PARAM | No |
