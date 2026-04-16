# Global `emu_fogdirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521d0` |
| **Type** | `GLboolean` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplEnvMap.cpp:95

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: emu_fogdirty
// Address:  0x9521d0
// Type:     GLboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ImplEnvMap.cpp:95

// Raw bytes (hex): 01
// Decoded value:   

uchar emu_fogdirty = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950118` | — | — | DATA | No |
| `0x352c38` | emu_DistanceFogSetup | — | WRITE | No |
| `0x352c80` | emu_DistanceFogSetup | — | WRITE | No |
| `0x352ccc` | emu_DistanceFogIsDirty | — | READ | No |
| `0x352cdc` | emu_DistanceFogSetDirty | — | WRITE | No |
