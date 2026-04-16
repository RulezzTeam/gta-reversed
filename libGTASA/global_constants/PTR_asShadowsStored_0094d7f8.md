# Global `PTR_asShadowsStored_0094d7f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d7f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b2 de 00 00 00 00 00`

**Decoded Value:** `00deb228`

### C-like Declaration

```c
// Global Variable: PTR_asShadowsStored_0094d7f8
// Address:  0x94d7f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b2 de 00 00 00 00 00
// Decoded value:   00deb228

pointer PTR_asShadowsStored_0094d7f8 = 00deb228;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e2490` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7e24b4` | CShadows::RenderExtraPlayerShadows | CShadows | READ | No |
| `0x7df028` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df090` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df1ac` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df32c` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7df4f0` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7defec` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7de750` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7dea78` | CShadows::StoreRealTimeShadow | CShadows | READ | No |
| `0x7ddcfc` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddcd0` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7ddd80` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7de394` | CShadows::StoreShadowForVehicle | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb228` | — | — | — | DATA | No |
