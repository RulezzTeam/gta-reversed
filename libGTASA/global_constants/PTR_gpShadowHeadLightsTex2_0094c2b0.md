# Global `PTR_gpShadowHeadLightsTex2_0094c2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c2b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 b1 de 00 00 00 00 00`

**Decoded Value:** `00deb1f8`

### C-like Declaration

```c
// Global Variable: PTR_gpShadowHeadLightsTex2_0094c2b0
// Address:  0x94c2b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 b1 de 00 00 00 00 00
// Decoded value:   00deb1f8

pointer PTR_gpShadowHeadLightsTex2_0094c2b0 = 00deb1f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7dfed0` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7df104` | CShadows::RenderStoredShadows | CShadows | READ | No |
| `0x7dd268` | CShadows::Init | CShadows | READ | No |
| `0x7dd570` | CShadows::Shutdown | CShadows | READ | No |
| `0x7b4bc4` | CVehicle::DoHeadLightReflectionSingle | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdeb1f8` | — | — | — | DATA | No |
