# Global `PTR_gMaxXInOccluder_0094f210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 9b de 00 00 00 00 00`

**Decoded Value:** `00de9bc8`

### C-like Declaration

```c
// Global Variable: PTR_gMaxXInOccluder_0094f210
// Address:  0x94f210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 9b de 00 00 00 00 00
// Decoded value:   00de9bc8

pointer PTR_gMaxXInOccluder_0094f210 = 00de9bc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d3a00` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d3d6c` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d43e4` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d488c` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9bc8` | — | — | — | DATA | No |
