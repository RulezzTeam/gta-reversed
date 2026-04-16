# Global `dummyTexDict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a6e8` |
| **Type** | `RwTexDictionary *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** batextur.cpp:242

**Plate Comment:** dummyTexDict

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: dummyTexDict
// Address:  0x99a6e8
// Type:     RwTexDictionary *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batextur.cpp:242


RwTexDictionary * dummyTexDict;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x374590` | _rwTextureClose | — | READ | No |
| `0x37462c` | _rwTextureClose | — | WRITE | No |
| `0x374818` | _rwTextureOpen | — | WRITE | No |
