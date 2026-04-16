# Global `emu_fogdistances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521b8` |
| **Type** | `GLfloat[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** ImplEnvMap.cpp:93

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 48 42 00 00 48 43 0e 74 da 3b`

### C-like Declaration

```c
// Global Variable: emu_fogdistances
// Address:  0x9521b8
// Type:     GLfloat[3]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ImplEnvMap.cpp:93

// Raw bytes (hex): 00 00 48 42 00 00 48 43 0e 74 da 3b

GLfloat[3] emu_fogdistances = 0x0000484200004843;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c710` | — | — | DATA | No |
| `0x352c00` | emu_DistanceFogSetup | — | READ | No |
| `0x352c18` | emu_DistanceFogSetup | — | WRITE | No |
| `0x352cbc` | emu_DistanceFogGetParameters | — | DATA | No |
