# Global `PTR_ClearCarsFromArea_00946638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 13 61 00 00 00 00 00`

**Decoded Value:** `00611348`

### C-like Declaration

```c
// Global Variable: PTR_ClearCarsFromArea_00946638
// Address:  0x946638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 13 61 00 00 00 00 00
// Decoded value:   00611348

pointer PTR_ClearCarsFromArea_00946638 = 00611348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ab14` | CWorld::ClearCarsFromArea | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x611348` | CWorld::ClearCarsFromArea | — | — | DATA | No |
