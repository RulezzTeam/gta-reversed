# Global `IMA4Index_adjust`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825c48` |
| **Type** | `int[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** alBuffer.c:69

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff 02 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00 ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff 02 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00`

### C-like Declaration

```c
// Global Variable: IMA4Index_adjust
// Address:  0x825c48
// Type:     int[16]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  alBuffer.c:69

// Raw bytes (hex): ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff 02 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00 ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff 02 00 00 00 04 00 00 00 06 00 00 00 08 00 00 00

int[16] IMA4Index_adjust = 0xffffffffffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x416278` | EncodeIMA4Block | — | DATA | No |
| `0x4163bc` | EncodeIMA4Block | — | DATA | No |
| `0x416140` | DecodeIMA4Block | — | DATA | No |
