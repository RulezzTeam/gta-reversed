# Global `PTR_ms_weaponPedsForPC_00951a08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 89 e2 00 00 00 00 00`

**Decoded Value:** `00e28990`

### C-like Declaration

```c
// Global Variable: PTR_ms_weaponPedsForPC_00951a08
// Address:  0x951a08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 89 e2 00 00 00 00 00
// Decoded value:   00e28990

pointer PTR_ms_weaponPedsForPC_00951a08 = 00e28990;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f99d0` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | READ | No |
| `0x7f9a18` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | READ | No |
| `0x7e9308` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7f98b8` | CVisibilityPlugins::Initialise | CVisibilityPlugins | READ | No |
| `0x5d9078` | Idle | — | READ | No |
| `0x7d7d54` | CPostEffects::Render | CPostEffects | READ | No |
| `0x69d4e0` | CPed::Render | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28990` | — | — | — | DATA | No |
