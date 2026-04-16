# Global `PTR_RenderWeaponCB_0094fb20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 b4 7f 00 00 00 00 00`

**Decoded Value:** `007fb4f4`

### C-like Declaration

```c
// Global Variable: PTR_RenderWeaponCB_0094fb20
// Address:  0x94fb20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 b4 7f 00 00 00 00 00
// Decoded value:   007fb4f4

pointer PTR_RenderWeaponCB_0094fb20 = 007fb4f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x560bc0` | CWeaponModelInfo::SetClump | CWeaponModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb4f4` | CVisibilityPlugins::RenderWeaponCB | — | — | DATA | No |
