# Global `PTR_GenPlane_LastTimeGenerated_00950b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 2f db 00 00 00 00 00`

**Decoded Value:** `00db2fd8`

### C-like Declaration

```c
// Global Variable: PTR_GenPlane_LastTimeGenerated_00950b80
// Address:  0x950b80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 2f db 00 00 00 00 00
// Decoded value:   00db2fd8

pointer PTR_GenPlane_LastTimeGenerated_00950b80 = 00db2fd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79d4c0` | CPlane::InitPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cb88` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d3ac` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cca0` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d300` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79cef8` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79d210` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2fd8` | — | — | — | DATA | No |
