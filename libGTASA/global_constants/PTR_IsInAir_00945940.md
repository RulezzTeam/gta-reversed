# Global `PTR_IsInAir_00945940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945940` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 a3 6a 00 00 00 00 00`

**Decoded Value:** `006aa3e0`

### C-like Declaration

```c
// Global Variable: PTR_IsInAir_00945940
// Address:  0x945940
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 a3 6a 00 00 00 00 00
// Decoded value:   006aa3e0

pointer PTR_IsInAir_00945940 = 006aa3e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329124` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa3e0` | CPedGeometryAnalyser::IsInAir | — | — | DATA | No |
