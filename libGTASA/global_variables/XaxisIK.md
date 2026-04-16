# Global `XaxisIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c22c` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** PedIK.h:103

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: XaxisIK
// Address:  0x98c22c
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIK.h:103

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00

RwV3d XaxisIK = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a3b0` | — | — | DATA | No |
| `0x69bd28` | CPed::DoGunFlash | CPed | PARAM | No |
| `0x74c018` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | PARAM | No |
| `0x74c108` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | PARAM | No |
| `0x788e40` | CBike::ProcessRiderAnims | CBike | PARAM | No |
| `0x6b4a40` | CPedIK::RotateTorso | CPedIK | PARAM | No |
| `0x6b4bd8` | CPedIK::RotateTorsoForArm | CPedIK | PARAM | No |
| `0x6b4be8` | CPedIK::RotateTorsoForArm | CPedIK | PARAM | No |
| `0x69c3fc` | CPed::PreRenderAfterTest | CPed | PARAM | No |
| `0x6b49a8` | CPedIK::PointGunInDirection | CPedIK | PARAM | No |
