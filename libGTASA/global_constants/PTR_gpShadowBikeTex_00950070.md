# Global `PTR_gpShadowBikeTex_00950070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1d8`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowBikeTex_00950070
// Address:  0x950070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 b1 de 00 00 00 00 00
// Decoded value:   00deb1d8

pointer PTR_gpShadowBikeTex_00950070 = 00deb1d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1cf0` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7de11c` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd1f8` | CShadows::Init | CShadows | READ | No |
| `0x7dd530` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1d8` | — | — | — | DATA | No |
