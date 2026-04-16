# Global `PTR_gCenterOnScreen_0094a7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a7d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 9b de 00 00 00 00 00`

**Decoded Value:** `00de9b50`

### C-like Declaration

```c
// Global Variable: PTR_gCenterOnScreen_0094a7d0
// Address:  0x94a7d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 9b de 00 00 00 00 00
// Decoded value:   00de9b50

pointer PTR_gCenterOnScreen_0094a7d0 = 00de9b50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d388c` | COccluder::ProcessOneOccluder | COccluder | READ | No |
| `0x7d48d0` | COccluder::ProcessLineSegment | COccluder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde9b50` | — | — | — | DATA | No |
