# Global `PTR_gpPostShadowTex_00949f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 b2 de 00 00 00 00 00`

**Decoded Value:** `00deb218`

### C-like Declaration

```c
// Global Variable: PTR_gpPostShadowTex_00949f50
// Address:  0x949f50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 b2 de 00 00 00 00 00
// Decoded value:   00deb218

pointer PTR_gpPostShadowTex_00949f50 = 00deb218;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1d20` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7dedbc` | CShadows::StoreShadowForPole | CShadows | READ | No |
| `0x7dd2d8` | CShadows::Init | CShadows | READ | No |
| `0x7dd5b0` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb218` | — | — | — | DATA | No |
