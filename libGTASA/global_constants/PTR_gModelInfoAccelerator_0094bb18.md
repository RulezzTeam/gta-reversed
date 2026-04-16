# Global `PTR_gModelInfoAccelerator_0094bb18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 d7 c8 00 00 00 00 00`

**Decoded Value:** `00c8d7e8`

### C-like Declaration

```c
// Global Variable: PTR_gModelInfoAccelerator_0094bb18
// Address:  0x94bb18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 d7 c8 00 00 00 00 00
// Decoded value:   00c8d7e8

pointer PTR_gModelInfoAccelerator_0094bb18 = 00c8d7e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6579e0` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657604` | CStreaming::Init2 | CStreaming | READ | No |
| `0x6576c8` | CStreaming::Init2 | CStreaming | READ | No |
| `0x55d4b8` | CModelInfoAccelerator::End | CModelInfoAccelerator | READ | No |
| `0x334434` | _GLOBAL__sub_I_ModelInfoAccel.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8d7e8` | — | — | — | DATA | No |
