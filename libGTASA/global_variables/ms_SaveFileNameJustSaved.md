# Global `ms_SaveFileNameJustSaved`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99384` |
| **Type** | `char[260]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 260 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:224

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_SaveFileNameJustSaved
// Address:  0xd99384
// Type:     char[260]
// Size:     260 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:224


char[260] ms_SaveFileNameJustSaved;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c388` | — | — | DATA | No |
| `0x6749f0` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | PARAM | No |
| `0x674754` | CGenericGameStorage::GenericSave | CGenericGameStorage | PARAM | No |
