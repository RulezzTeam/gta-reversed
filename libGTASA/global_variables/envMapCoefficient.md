# Global `envMapCoefficient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521b0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ImplEnvMap.cpp:18

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: envMapCoefficient
// Address:  0x9521b0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ImplEnvMap.cpp:18

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float envMapCoefficient = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d898` | — | — | DATA | No |
| `0x352a48` | emu_GetEnvMapCoefficient | — | READ | No |
| `0x352afc` | emu_SetEnvMap | — | WRITE | No |
