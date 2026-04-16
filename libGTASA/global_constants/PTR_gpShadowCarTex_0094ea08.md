# Global `PTR_gpShadowCarTex_0094ea08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1c0`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowCarTex_0094ea08
// Address:  0x94ea08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 b1 de 00 00 00 00 00
// Decoded value:   00deb1c0

pointer PTR_gpShadowCarTex_0094ea08 = 00deb1c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e22e4` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7e1ca8` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7ddc48` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7dde78` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd1a4` | CShadows::Init | CShadows | READ | No |
| `0x7dd500` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1c0` | — | — | — | DATA | No |
