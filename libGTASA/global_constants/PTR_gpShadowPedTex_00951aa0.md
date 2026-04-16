# Global `PTR_gpShadowPedTex_00951aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951aa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1c8`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowPedTex_00951aa0
// Address:  0x951aa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 b1 de 00 00 00 00 00
// Decoded value:   00deb1c8

pointer PTR_gpShadowPedTex_00951aa0 = 00deb1c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc768` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc8e4` | CEntity::PreRender | CEntity | READ | No |
| `0x69a998` | CPed::DoFootLanded | CPed | READ | No |
| `0x7e1cc0` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7de74c` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7ddc68` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x63df60` | CObject::PreRender | CObject | READ | No |
| `0x7dd1c0` | CShadows::Init | CShadows | READ | No |
| `0x7dd510` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1c8` | — | — | — | DATA | No |
