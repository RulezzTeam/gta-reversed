# Global `YaxisIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c238` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** PedIK.h:104

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 80 3f 00 00 00 00`

### C-like Declaration

```c
// Global Variable: YaxisIK
// Address:  0x98c238
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIK.h:104

// Raw bytes (hex): 00 00 00 00 00 00 80 3f 00 00 00 00

RwV3d YaxisIK = 0x000000000000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f6b8` | — | — | DATA | No |
| `0x74bda4` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | PARAM | No |
| `0x74bddc` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | PARAM | No |
| `0x74c030` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | PARAM | No |
| `0x74c120` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | PARAM | No |
| `0x7db5b4` | CShadowCamera::Update | CShadowCamera | PARAM | No |
| `0x7f9b48` | CVisibilityPlugins::RenderWeaponPedsForPC | CVisibilityPlugins | PARAM | No |
| `0x788e6c` | CBike::ProcessRiderAnims | CBike | PARAM | No |
