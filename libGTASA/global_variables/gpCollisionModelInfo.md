# Global `gpCollisionModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76088` |
| **Type** | `CClumpModelInfo *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CollisionPlugin.cpp:30

**Plate Comment:** gpCollisionModelInfo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCollisionModelInfo
// Address:  0xa76088
// Type:     CClumpModelInfo *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CollisionPlugin.cpp:30


CClumpModelInfo * gpCollisionModelInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a3d70` | ClumpCollisionStreamRead | — | READ | No |
| `0x4a3d80` | ClumpCollisionStreamRead | — | READ | No |
| `0x4a3db8` | CCollisionPlugin::SetModelInfo | CCollisionPlugin | WRITE | No |
