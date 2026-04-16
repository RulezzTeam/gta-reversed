# Global `Points`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf78d8` |
| **Type** | `CVector[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** Shadows.cpp:2562

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Points
// Address:  0xdf78d8
// Type:     CVector[4]
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:2562


CVector[4] Points;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e076c` | CShadows::CastShadowEntityXY | CShadows | WRITE | No |
| `0x7e09d0` | CShadows::CastShadowEntityXY | CShadows | READ | No |
