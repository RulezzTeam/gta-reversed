# Global `PTR_IsSkateable_00940890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 1c 60 00 00 00 00 00`

**Decoded Value:** `00601c04`

### C-like Declaration

```c
// Global Variable: PTR_IsSkateable_00940890
// Address:  0x940890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 1c 60 00 00 00 00 00
// Decoded value:   00601c04

pointer PTR_IsSkateable_00940890 = 00601c04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31efc4` | SurfaceInfos_c::IsSkateable | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601c04` | SurfaceInfos_c::IsSkateable | — | — | DATA | No |
