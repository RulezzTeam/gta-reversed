# Global `modelNightBoost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b298` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** native.cpp:353

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: modelNightBoost
// Address:  0x99b298
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  native.cpp:353


bool modelNightBoost;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e890` | — | — | DATA | No |
| `0x3cb140` | _rpGeometryNativeRead | — | READ | No |
| `0x4951f4` | CStreaming::ConvertBufferToObject | CStreaming | WRITE | No |
