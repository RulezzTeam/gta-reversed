# Global `PTR_SetZoneName_0093de10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93de10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 c3 61 00 00 00 00 00`

**Decoded Value:** `0061c3a4`

### C-like Declaration

```c
// Global Variable: PTR_SetZoneName_0093de10
// Address:  0x93de10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 c3 61 00 00 00 00 00
// Decoded value:   0061c3a4

pointer PTR_SetZoneName_0093de10 = 0061c3a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319ac4` | CHud::SetZoneName | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61c3a4` | CHud::SetZoneName | — | — | DATA | No |
