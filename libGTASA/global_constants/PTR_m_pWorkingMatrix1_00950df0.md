# Global `PTR_m_pWorkingMatrix1_00950df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950df0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc2458`

### C-like Declaration

```c
// Global Variable: PTR_m_pWorkingMatrix1_00950df0
// Address:  0x950df0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 24 cc 00 00 00 00 00
// Decoded value:   00cc2458

pointer PTR_m_pWorkingMatrix1_00950df0 = 00cc2458;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ebb68` | TransformVectors | — | READ | No |
| `0x5ebbd4` | TransformPoints | — | READ | No |
| `0x65b7f8` | CGame::InitialiseRenderWare | CGame | READ | No |
| `0x55d90c` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | READ | No |
| `0x5d596c` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x55d5c4` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2458` | — | — | — | DATA | No |
