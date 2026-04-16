# Global `PTR_gOccluderCoors_0094d500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 9a de 00 00 00 00 00`

**Decoded Value:** `00de9af0`

### C-like Declaration

```c
// Global Variable: PTR_gOccluderCoors_0094d500
// Address:  0x94d500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 9a de 00 00 00 00 00
// Decoded value:   00de9af0

pointer PTR_gOccluderCoors_0094d500 = 00de9af0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d3b14` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d3f54` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d47b4` | COccluder::ProcessLineSegment | COccluder | READ | No |
| `0x7d46dc` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9af0` | — | — | — | DATA | No |
