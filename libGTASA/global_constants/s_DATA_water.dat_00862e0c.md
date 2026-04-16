# Global `s_DATA\water.dat_00862e0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x862e0c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 77 61 74 65 72 2e 64 61 74 00`

**Decoded Value:** `DATA\\water.dat`

### C-like Declaration

```c
// Global Variable: s_DATA\water.dat_00862e0c
// Address:  0x862e0c
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 77 61 74 65 72 2e 64 61 74 00
// Decoded value:   DATA\water.dat

const char* s_DATA\water.dat_00862e0c = "DATA\\water.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b8724` | CWaterLevel::WaterLevelInitialise | CWaterLevel | READ | No |
