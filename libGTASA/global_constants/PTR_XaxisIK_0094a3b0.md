# Global `PTR_XaxisIK_0094a3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c c2 98 00 00 00 00 00`

**Decoded Value:** `0098c22c`

### C-like Declaration

```c
// Global Variable: PTR_XaxisIK_0094a3b0
// Address:  0x94a3b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c c2 98 00 00 00 00 00
// Decoded value:   0098c22c

pointer PTR_XaxisIK_0094a3b0 = 0098c22c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x69bd28` | CPed::DoGunFlash | CPed | READ | No |
| `0x74c018` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | READ | No |
| `0x74c108` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | READ | No |
| `0x788e40` | CBike::ProcessRiderAnims | CBike | READ | No |
| `0x6b4a40` | CPedIK::RotateTorso | CPedIK | READ | No |
| `0x6b4bc4` | CPedIK::RotateTorsoForArm | CPedIK | READ | No |
| `0x69c3fc` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x6b49a8` | CPedIK::PointGunInDirection | CPedIK | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c22c` | — | — | — | DATA | No |
