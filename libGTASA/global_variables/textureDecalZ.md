# Global `textureDecalZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9901b0` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** barstate.cpp:132

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: textureDecalZ
// Address:  0x9901b0
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  barstate.cpp:132


int textureDecalZ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8a0` | — | — | DATA | No |
| `0x341af8` | HandleDecalZ | — | READ | No |
| `0x341c74` | HandleDecalZ | — | WRITE | No |
| `0x341de4` | HandleDecalZ | — | WRITE | No |
