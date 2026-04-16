# Global `SkidmarkIndexList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfa430` |
| **Type** | `RwImVertexIndex[96]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 192 bytes |

## Comments

**EOL Comment:** skidmarks.cpp:53

**Plate Comment:** SkidmarkIndexList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkidmarkIndexList
// Address:  0xdfa430
// Type:     RwImVertexIndex[96]
// Size:     192 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skidmarks.cpp:53


RwImVertexIndex[96] SkidmarkIndexList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e2e84` | CSkidmarks::Init | CSkidmarks | WRITE | No |
| `0x7e32b0` | CSkidmarks::Render | CSkidmarks | PARAM | No |
