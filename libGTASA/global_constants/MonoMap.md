# Global `MonoMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833828` |
| **Type** | `ChanMap[1]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALu.c:200

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `02 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: MonoMap
// Address:  0x833828
// Type:     ChanMap[1]
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALu.c:200

// Raw bytes (hex): 02 00 00 00 00 00 00 00

ChanMap[1] MonoMap = 0x0200000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40fbd4` | CalcNonAttnSourceParams | — | READ | No |
