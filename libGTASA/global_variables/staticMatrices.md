# Global `staticMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994810` |
| **Type** | `float[128][12]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6144 bytes |

## Comments

**EOL Comment:** skinmbr.cpp:714

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: staticMatrices
// Address:  0x994810
// Type:     float[128][12]
// Size:     6144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skinmbr.cpp:714


float[128][12] staticMatrices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35c9a0` | SetBones | — | WRITE | No |
| `0x35ca14` | SetBones | — | PARAM | No |
