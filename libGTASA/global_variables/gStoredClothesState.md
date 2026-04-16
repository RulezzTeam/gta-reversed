# Global `gStoredClothesState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb057e8` |
| **Type** | `CPedClothesDesc` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** shopping.cpp:65

**Plate Comment:** gStoredClothesState

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gStoredClothesState
// Address:  0xb057e8
// Type:     CPedClothesDesc
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.cpp:65


CPedClothesDesc gStoredClothesState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333bb4` | _GLOBAL__sub_I_shopping.cpp | — | PARAM | No |
| `0x52fde0` | CShopping::StoreClothesState | CShopping | PARAM | No |
| `0x52fe34` | CShopping::RestoreClothesState | CShopping | PARAM | No |
