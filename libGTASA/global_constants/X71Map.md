# Global `X71Map`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825650` |
| **Type** | `ChanMap[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** ALu.c:236

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 92 0a 06 bf 01 00 00 00 92 0a 06 3f 02 00 00 00 00 00 00 00 03 00 00 00 00 00 00 00 04 00 00 00 37 8d 27 c0 05 00 00 00 37 8d 27 40 07 00 00 00 db 0f c9 bf 08 00 00 00 db 0f c9 3f`

### C-like Declaration

```c
// Global Variable: X71Map
// Address:  0x825650
// Type:     ChanMap[8]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALu.c:236

// Raw bytes (hex): 00 00 00 00 92 0a 06 bf 01 00 00 00 92 0a 06 3f 02 00 00 00 00 00 00 00 03 00 00 00 00 00 00 00 04 00 00 00 37 8d 27 c0 05 00 00 00 37 8d 27 40 07 00 00 00 db 0f c9 bf 08 00 00 00 db 0f c9 3f

ChanMap[8] X71Map = 0x00000000920a06bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40fbd4` | CalcNonAttnSourceParams | — | READ | No |
| `0x40fc34` | CalcNonAttnSourceParams | — | READ | No |
| `0x40fce8` | CalcNonAttnSourceParams | — | READ | No |
