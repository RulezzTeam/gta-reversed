# Global `PTR_GenPlane_Status_0094f888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f888` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 2f db 00 00 00 00 00`

**Decoded Value:** `00db2fd0`

### C-like Declaration

```c
// Global Variable: PTR_GenPlane_Status_0094f888
// Address:  0x94f888
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 2f db 00 00 00 00 00
// Decoded value:   00db2fd0

pointer PTR_GenPlane_Status_0094f888 = 00db2fd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79d4bc` | CPlane::InitPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79c9cc` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2fd0` | — | — | — | DATA | No |
