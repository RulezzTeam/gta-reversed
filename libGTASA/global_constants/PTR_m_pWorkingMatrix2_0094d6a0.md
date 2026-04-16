# Global `PTR_m_pWorkingMatrix2_0094d6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d6a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc2460`

### C-like Declaration

```c
// Global Variable: PTR_m_pWorkingMatrix2_0094d6a0
// Address:  0x94d6a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 24 cc 00 00 00 00 00
// Decoded value:   00cc2460

pointer PTR_m_pWorkingMatrix2_0094d6a0 = 00cc2460;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b808` | CGame::InitialiseRenderWare | CGame | READ | No |
| `0x55d914` | CPedModelInfo::AnimatePedColModelSkinned | CPedModelInfo | READ | No |
| `0x5d597c` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x55d5c8` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2460` | — | — | — | DATA | No |
