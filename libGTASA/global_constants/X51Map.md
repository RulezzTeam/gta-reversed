# Global `X51Map`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8255e8` |
| **Type** | `ChanMap[6]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** ALu.c:219

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 92 0a 06 bf 01 00 00 00 92 0a 06 3f 02 00 00 00 00 00 00 00 03 00 00 00 00 00 00 00 04 00 00 00 0b be f5 bf 05 00 00 00 0b be f5 3f`

### C-like Declaration

```c
// Global Variable: X51Map
// Address:  0x8255e8
// Type:     ChanMap[6]
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALu.c:219

// Raw bytes (hex): 00 00 00 00 92 0a 06 bf 01 00 00 00 92 0a 06 3f 02 00 00 00 00 00 00 00 03 00 00 00 00 00 00 00 04 00 00 00 0b be f5 bf 05 00 00 00 0b be f5 3f

ChanMap[6] X51Map = 0x00000000920a06bf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40fbd4` | CalcNonAttnSourceParams | — | READ | No |
