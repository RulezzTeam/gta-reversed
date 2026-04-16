# Global `PTR_gpShadowBaronTex_0094f498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f498` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1e0`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowBaronTex_0094f498
// Address:  0x94f498
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 b1 de 00 00 00 00 00
// Decoded value:   00deb1e0

pointer PTR_gpShadowBaronTex_0094f498 = 00deb1e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1d08` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7de160` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7de0bc` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd214` | CShadows::Init | CShadows | READ | No |
| `0x7dd540` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1e0` | — | — | — | DATA | No |
