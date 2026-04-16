# Global `PTR_HasVisibleTattoo_00945060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945060` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 0c 64 00 00 00 00 00`

**Decoded Value:** `00640c24`

### C-like Declaration

```c
// Global Variable: PTR_HasVisibleTattoo_00945060
// Address:  0x945060
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 0c 64 00 00 00 00 00
// Decoded value:   00640c24

pointer PTR_HasVisibleTattoo_00945060 = 00640c24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327f64` | CPedClothesDesc::HasVisibleTattoo | CPedClothesDesc | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x640c24` | CPedClothesDesc::HasVisibleTattoo | — | — | DATA | No |
