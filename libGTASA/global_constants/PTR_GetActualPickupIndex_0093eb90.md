# Global `PTR_GetActualPickupIndex_0093eb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eb90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 6c 4e 00 00 00 00 00`

**Decoded Value:** `004e6cac`

### C-like Declaration

```c
// Global Variable: PTR_GetActualPickupIndex_0093eb90
// Address:  0x93eb90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 6c 4e 00 00 00 00 00
// Decoded value:   004e6cac

pointer PTR_GetActualPickupIndex_0093eb90 = 004e6cac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b5c4` | CPickups::GetActualPickupIndex | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6cac` | CPickups::GetActualPickupIndex | — | — | DATA | No |
