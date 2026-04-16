# Global `PTR_GenPlane_Active_0094acf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94acf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc1c`

### C-like Declaration

```c
// Global Variable: PTR_GenPlane_Active_0094acf8
// Address:  0x94acf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c dc 98 00 00 00 00 00
// Decoded value:   0098dc1c

pointer PTR_GenPlane_Active_0094acf8 = 0098dc1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79d4f8` | CPlane::SwitchAmbientPlanes | CPlane | READ | No |
| `0x79d4c4` | CPlane::InitPlaneGenerationAndRemoval | CPlane | READ | No |
| `0x79c934` | CPlane::DoPlaneGenerationAndRemoval | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc1c` | — | — | — | DATA | No |
