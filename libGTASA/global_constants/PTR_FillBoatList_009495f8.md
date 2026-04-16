# Global `PTR_FillBoatList_009495f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9495f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 eb 78 00 00 00 00 00`

**Decoded Value:** `0078ebf4`

### C-like Declaration

```c
// Global Variable: PTR_FillBoatList_009495f8
// Address:  0x9495f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 eb 78 00 00 00 00 00
// Decoded value:   0078ebf4

pointer PTR_FillBoatList_009495f8 = 0078ebf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330a94` | CBoat::FillBoatList | CBoat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x78ebf4` | CBoat::FillBoatList | — | — | DATA | No |
