# Global `PTR_gMinXInOccluder_0094e418`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e418` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 9b de 00 00 00 00 00`

**Decoded Value:** `00de9bc4`

### C-like Declaration

```c
// Global Variable: PTR_gMinXInOccluder_0094e418
// Address:  0x94e418
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 9b de 00 00 00 00 00
// Decoded value:   00de9bc4

pointer PTR_gMinXInOccluder_0094e418 = 00de9bc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d39f8` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d4880` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9bc4` | — | — | — | DATA | No |
