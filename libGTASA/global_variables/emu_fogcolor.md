# Global `emu_fogcolor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521c4` |
| **Type** | `GLfloat[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** ImplEnvMap.cpp:94

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: emu_fogcolor
// Address:  0x9521c4
// Type:     GLfloat[3]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ImplEnvMap.cpp:94

// Raw bytes (hex): 00 00 80 3f 00 00 80 3f 00 00 80 3f

GLfloat[3] emu_fogcolor = 0x0000803f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1b8` | — | — | DATA | No |
| `0x352c44` | emu_DistanceFogSetup | — | READ | No |
| `0x352c6c` | emu_DistanceFogSetup | — | WRITE | No |
| `0x352cb0` | emu_DistanceFogGetColor | — | DATA | No |
