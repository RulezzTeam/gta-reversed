# Global `PTR_gpShadowHeliTex_009511b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1d0`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowHeliTex_009511b8
// Address:  0x9511b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 b1 de 00 00 00 00 00
// Decoded value:   00deb1d0

pointer PTR_gpShadowHeliTex_009511b8 = 00deb1d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1cd8` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x63ed94` | CObject::ObjectFireDamage | CObject | READ | No |
| `0x7ddca8` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7de130` | CShadows::StoreShadowForVehicle | CShadows | READ | No |
| `0x7dd1dc` | CShadows::Init | CShadows | READ | No |
| `0x7dd520` | CShadows::Shutdown | CShadows | READ | No |
| `0x7fdad4` | CExplosion::AddExplosion | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1d0` | — | — | — | DATA | No |
