# Global `PTR_gMaxYInOccluder_0094fc98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 9b de 00 00 00 00 00`

**Decoded Value:** `00de9bd0`

### C-like Declaration

```c
// Global Variable: PTR_gMaxYInOccluder_0094fc98
// Address:  0x94fc98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 9b de 00 00 00 00 00
// Decoded value:   00de9bd0

pointer PTR_gMaxYInOccluder_0094fc98 = 00de9bd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d39fc` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d4414` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d48c4` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9bd0` | — | — | — | DATA | No |
