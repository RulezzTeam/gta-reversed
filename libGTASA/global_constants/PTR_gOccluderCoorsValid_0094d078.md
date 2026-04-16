# Global `PTR_gOccluderCoorsValid_0094d078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 9b de 00 00 00 00 00`

**Decoded Value:** `00de9bbc`

### C-like Declaration

```c
// Global Variable: PTR_gOccluderCoorsValid_0094d078
// Address:  0x94d078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 9b de 00 00 00 00 00
// Decoded value:   00de9bbc

pointer PTR_gOccluderCoorsValid_0094d078 = 00de9bbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d3bec` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d4150` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d4680` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9bbc` | — | — | — | DATA | No |
