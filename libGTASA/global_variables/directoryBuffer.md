# Global `directoryBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3f170` |
| **Type** | `char[17600]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 17600 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:107

**Plate Comment:** directoryBuffer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: directoryBuffer
// Address:  0xd3f170
// Type:     char[17600]
// Size:     17600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClothesBuilder.cpp:107


char[17600] directoryBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x642540` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | PARAM | No |
| `0x641b28` | CClothesBuilder::LoadCdDirectory | CClothesBuilder | PARAM | No |
