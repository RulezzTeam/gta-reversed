# Global `IMA4Codeword`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825aa4` |
| **Type** | `int[16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** alBuffer.c:63

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `01 00 00 00 03 00 00 00 05 00 00 00 07 00 00 00 09 00 00 00 0b 00 00 00 0d 00 00 00 0f 00 00 00 ff ff ff ff fd ff ff ff fb ff ff ff f9 ff ff ff f7 ff ff ff f5 ff ff ff f3 ff ff ff f1 ff ff ff`

### C-like Declaration

```c
// Global Variable: IMA4Codeword
// Address:  0x825aa4
// Type:     int[16]
// Size:     64 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  alBuffer.c:63

// Raw bytes (hex): 01 00 00 00 03 00 00 00 05 00 00 00 07 00 00 00 09 00 00 00 0b 00 00 00 0d 00 00 00 0f 00 00 00 ff ff ff ff fd ff ff ff fb ff ff ff f9 ff ff ff f7 ff ff ff f5 ff ff ff f3 ff ff ff f1 ff ff ff

int[16] IMA4Codeword = 0x0100000003000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x416274` | EncodeIMA4Block | — | DATA | No |
| `0x416390` | EncodeIMA4Block | — | DATA | No |
| `0x416134` | DecodeIMA4Block | — | DATA | No |
