# Global `gStoredMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd32718` |
| **Type** | `uint32[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** Object.cpp:1041

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gStoredMaterials
// Address:  0xd32718
// Type:     uint32[512]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Object.cpp:1041


uint32[512] gStoredMaterials;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63e170` | CObject::Render | CObject | DATA | No |
