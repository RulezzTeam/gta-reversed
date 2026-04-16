# Global `PTR_gOccluderCoorsOnScreen_0094a808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 9b de 00 00 00 00 00`

**Decoded Value:** `00de9b5c`

### C-like Declaration

```c
// Global Variable: PTR_gOccluderCoorsOnScreen_0094a808
// Address:  0x94a808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 9b de 00 00 00 00 00
// Decoded value:   00de9b5c

pointer PTR_gOccluderCoorsOnScreen_0094a808 = 00de9b5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d3b9c` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d41f0` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d469c` | COccluder::ProcessLineSegment | COccluder | READ | No |
| `0x7d46b8` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9b5c` | — | — | — | DATA | No |
