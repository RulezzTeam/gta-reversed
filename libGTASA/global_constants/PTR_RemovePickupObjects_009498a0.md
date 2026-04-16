# Global `PTR_RemovePickupObjects_009498a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9498a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 96 4e 00 00 00 00 00`

**Decoded Value:** `004e9660`

### C-like Declaration

```c
// Global Variable: PTR_RemovePickupObjects_009498a0
// Address:  0x9498a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 96 4e 00 00 00 00 00
// Decoded value:   004e9660

pointer PTR_RemovePickupObjects_009498a0 = 004e9660;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330fe4` | CPickups::RemovePickupObjects | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e9660` | CPickups::RemovePickupObjects | — | — | DATA | No |
