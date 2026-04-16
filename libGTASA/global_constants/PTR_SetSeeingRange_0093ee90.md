# Global `PTR_SetSeeingRange_0093ee90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ee90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c c8 6b 00 00 00 00 00`

**Decoded Value:** `006bc89c`

### C-like Declaration

```c
// Global Variable: PTR_SetSeeingRange_0093ee90
// Address:  0x93ee90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c c8 6b 00 00 00 00 00
// Decoded value:   006bc89c

pointer PTR_SetSeeingRange_0093ee90 = 006bc89c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bbc4` | CPedIntelligence::SetSeeingRange | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc89c` | CPedIntelligence::SetSeeingRange | — | — | DATA | No |
