# Global `PTR_GivePlayerGoodiesWithPickUpMI_00944ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944ba0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 70 4e 00 00 00 00 00`

**Decoded Value:** `004e7098`

### C-like Declaration

```c
// Global Variable: PTR_GivePlayerGoodiesWithPickUpMI_00944ba0
// Address:  0x944ba0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 70 4e 00 00 00 00 00
// Decoded value:   004e7098

pointer PTR_GivePlayerGoodiesWithPickUpMI_00944ba0 = 004e7098;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3275e4` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7098` | CPickups::GivePlayerGoodiesWithPickUpMI | — | — | DATA | No |
