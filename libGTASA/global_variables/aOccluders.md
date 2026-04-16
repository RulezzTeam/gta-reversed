# Global `aOccluders`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde3ee8` |
| **Type** | `COccluder[1000]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 18000 bytes |

## Comments

**EOL Comment:** occlusion.h:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aOccluders
// Address:  0xde3ee8
// Type:     COccluder[1000]
// Size:     18000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  occlusion.h:112


COccluder[1000] aOccluders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e8a0` | — | — | DATA | No |
| `0x7d3224` | COcclusion::AddOne | COcclusion | DATA | No |
| `0x7d3584` | COcclusion::ProcessBeforeRendering | COcclusion | DATA | No |
| `0x7d33e8` | COcclusion::ProcessBeforeRendering | COcclusion | DATA | No |
