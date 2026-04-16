# Global `ms_pOldClothesState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3f168` |
| **Type** | `CPedClothesDesc *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.h:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pOldClothesState
// Address:  0xd3f168
// Type:     CPedClothesDesc *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClothesBuilder.h:79


CPedClothesDesc * ms_pOldClothesState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ecb8` | — | — | DATA | No |
| `0x642590` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
