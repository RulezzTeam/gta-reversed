# Global `gpCurrentProperty`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb05868` |
| **Type** | `CMultiBuilding *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** shopping.cpp:67

**Plate Comment:** gpCurrentProperty

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCurrentProperty
// Address:  0xb05868
// Type:     CMultiBuilding *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.cpp:67


CMultiBuilding * gpCurrentProperty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52fdc0` | CShopping::SetCurrentProperty | CShopping | WRITE | No |
