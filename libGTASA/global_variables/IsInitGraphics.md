# Global `IsInitGraphics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e90` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:79

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsInitGraphics
// Address:  0x9b4e90
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:79


bool IsInitGraphics;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bcc8` | — | — | DATA | No |
| `0x41f0b4` | NVEventAppMain | — | READ | No |
| `0x41f0d8` | NVEventAppMain | — | READ | No |
| `0x41e544` | initGraphics | — | WRITE | No |
