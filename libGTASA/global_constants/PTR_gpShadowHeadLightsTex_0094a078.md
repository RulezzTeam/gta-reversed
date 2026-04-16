# Global `PTR_gpShadowHeadLightsTex_0094a078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1f0`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowHeadLightsTex_0094a078
// Address:  0x94a078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 b1 de 00 00 00 00 00
// Decoded value:   00deb1f0

pointer PTR_gpShadowHeadLightsTex_0094a078 = 00deb1f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d0e68` | CGlass::RenderReflectionPolys | CGlass | READ | No |
| `0x7dfebc` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7df0f0` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7ddcc8` | CShadows::StoreShadowToBeRendered | CShadows | READ | No |
| `0x7dd24c` | CShadows::Init | CShadows | READ | No |
| `0x7dd560` | CShadows::Shutdown | CShadows | READ | No |
| `0x7b4d0c` | CVehicle::DoHeadLightReflectionTwin | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1f0` | — | — | — | DATA | No |
