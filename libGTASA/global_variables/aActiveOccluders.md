# Global `aActiveOccluders`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde8810` |
| **Type** | `CActiveOccluder[28]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4816 bytes |

## Comments

**EOL Comment:** occlusion.h:116

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aActiveOccluders
// Address:  0xde8810
// Type:     CActiveOccluder[28]
// Size:     4816 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.h:116


CActiveOccluder[28] aActiveOccluders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb20` | — | — | DATA | No |
| `0x7d3320` | COcclusion::ProcessBeforeRendering | COcclusion | PARAM | No |
| `0x7d36cc` | COcclusion::ProcessBeforeRendering | COcclusion | PARAM | No |
| `0x7d355c` | COcclusion::ProcessBeforeRendering | COcclusion | PARAM | No |
| `0x7d5884` | COcclusion::IsPositionOccluded | COcclusion | READ | No |
| `0x7d4d10` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d4de4` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d4ea8` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d5014` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d5190` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d530c` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d54d0` | CEntity::IsEntityOccluded | CEntity | READ | No |
| `0x7d564c` | CEntity::IsEntityOccluded | CEntity | READ | No |
