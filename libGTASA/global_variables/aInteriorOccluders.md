# Global `aInteriorOccluders`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde853c` |
| **Type** | `COccluder[40]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 720 bytes |

## Comments

**EOL Comment:** occlusion.h:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aInteriorOccluders
// Address:  0xde853c
// Type:     COccluder[40]
// Size:     720 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.h:114


COccluder[40] aInteriorOccluders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9503c8` | — | — | DATA | No |
| `0x7d3180` | COcclusion::AddOne | COcclusion | DATA | No |
| `0x7d3324` | COcclusion::ProcessBeforeRendering | COcclusion | PARAM | No |
