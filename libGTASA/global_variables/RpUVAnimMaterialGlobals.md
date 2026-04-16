# Global `RpUVAnimMaterialGlobals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996050` |
| **Type** | `RpUVAnimMaterialGlobalVars` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpuvanim.cpp:95

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RpUVAnimMaterialGlobals
// Address:  0x996050
// Type:     RpUVAnimMaterialGlobalVars
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rpuvanim.cpp:95


RpUVAnimMaterialGlobalVars RpUVAnimMaterialGlobals;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e908` | — | — | DATA | No |
| `0x35f860` | RpMaterialUVAnimAddAnimTime | — | READ | No |
| `0x35f91c` | RpMaterialUVAnimSubAnimTime | — | READ | No |
| `0x35f9c0` | RpMaterialUVAnimExists | — | READ | No |
| `0x35f080` | UVAnimSize | — | READ | No |
| `0x35f32c` | RpMaterialUVAnimApplyUpdate | — | READ | No |
| `0x35f5a8` | RpMaterialSetUVAnim | — | READ | No |
| `0x35f770` | RpMaterialUVAnimSetInterpolator | — | READ | No |
| `0x35f754` | RpMaterialUVAnimGetInterpolator | — | READ | No |
| `0x35f7a4` | RpMaterialUVAnimSetCurrentTime | — | READ | No |
| `0x35e97c` | RpUVAnimPluginAttach | — | WRITE | No |
| `0x35e994` | RpUVAnimPluginAttach | — | READ | No |
| `0x35eab4` | UVAnimConstructor | — | READ | No |
| `0x35eaf4` | UVAnimDestructor | — | READ | No |
| `0x35ebb8` | UVAnimCopy | — | READ | No |
| `0x35ed00` | UVAnimRead | — | READ | No |
| `0x35eea4` | UVAnimWrite | — | READ | No |
