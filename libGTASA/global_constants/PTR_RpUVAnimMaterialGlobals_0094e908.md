# Global `PTR_RpUVAnimMaterialGlobals_0094e908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 60 99 00 00 00 00 00`

**Decoded Value:** `00996050`

### C-like Declaration

```c
// Global Variable: PTR_RpUVAnimMaterialGlobals_0094e908
// Address:  0x94e908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 60 99 00 00 00 00 00
// Decoded value:   00996050

pointer PTR_RpUVAnimMaterialGlobals_0094e908 = 00996050;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35f854` | RpMaterialUVAnimAddAnimTime | — | READ | No |
| `0x35f910` | RpMaterialUVAnimSubAnimTime | — | READ | No |
| `0x35f9bc` | RpMaterialUVAnimExists | — | READ | No |
| `0x35f07c` | UVAnimSize | — | READ | No |
| `0x35f324` | RpMaterialUVAnimApplyUpdate | — | READ | No |
| `0x35f598` | RpMaterialSetUVAnim | — | READ | No |
| `0x35f76c` | RpMaterialUVAnimSetInterpolator | — | READ | No |
| `0x35f750` | RpMaterialUVAnimGetInterpolator | — | READ | No |
| `0x35f798` | RpMaterialUVAnimSetCurrentTime | — | READ | No |
| `0x35e96c` | RpUVAnimPluginAttach | — | READ | No |
| `0x35eaa4` | UVAnimConstructor | — | READ | No |
| `0x35eaec` | UVAnimDestructor | — | READ | No |
| `0x35ebac` | UVAnimCopy | — | READ | No |
| `0x35ecf4` | UVAnimRead | — | READ | No |
| `0x35ee94` | UVAnimWrite | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x996050` | — | — | — | DATA | No |
