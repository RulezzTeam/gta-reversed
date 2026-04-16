# Global `PTR_ShadowsStoredToBeRendered_00951250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951250` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 b2 de 00 00 00 00 00`

**Decoded Value:** `00deb220`

### C-like Declaration

```c
// Global Variable: PTR_ShadowsStoredToBeRendered_00951250
// Address:  0x951250
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 b2 de 00 00 00 00 00
// Decoded value:   00deb220

pointer PTR_ShadowsStoredToBeRendered_00951250 = 00deb220;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e22e8` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7defc0` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df14c` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df504` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df530` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df594` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7de720` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7dea40` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7ddce0` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddcb4` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc94` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc74` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc54` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddc34` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddd6c` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7de2fc` | CShadows::StoreShadowForVehicle | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb220` | — | — | — | DATA | No |
