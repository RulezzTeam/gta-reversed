# Global `PTR_ReportWaterSplash_0093fec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 b3 59 00 00 00 00 00`

**Decoded Value:** `0059b384`

### C-like Declaration

```c
// Global Variable: PTR_ReportWaterSplash_0093fec0
// Address:  0x93fec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 b3 59 00 00 00 00 00
// Decoded value:   0059b384

pointer PTR_ReportWaterSplash_0093fec0 = 0059b384;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dc24` | CAudioEngine::ReportWaterSplash | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b384` | CAudioEngine::ReportWaterSplash | — | — | DATA | No |
