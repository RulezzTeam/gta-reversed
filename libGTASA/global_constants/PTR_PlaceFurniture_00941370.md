# Global `PTR_PlaceFurniture_00941370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc cf 62 00 00 00 00 00`

**Decoded Value:** `0062cfdc`

### C-like Declaration

```c
// Global Variable: PTR_PlaceFurniture_00941370
// Address:  0x941370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc cf 62 00 00 00 00 00
// Decoded value:   0062cfdc

pointer PTR_PlaceFurniture_00941370 = 0062cfdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320584` | Interior_c::PlaceFurniture | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62cfdc` | Interior_c::PlaceFurniture | — | — | DATA | No |
