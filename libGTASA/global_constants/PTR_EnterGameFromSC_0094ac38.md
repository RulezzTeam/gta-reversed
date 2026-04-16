# Global `PTR_EnterGameFromSC_0094ac38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ac38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 bb 46 00 00 00 00 00`

**Decoded Value:** `0046bbe4`

### C-like Declaration

```c
// Global Variable: PTR_EnterGameFromSC_0094ac38
// Address:  0x94ac38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 bb 46 00 00 00 00 00
// Decoded value:   0046bbe4

pointer PTR_EnterGameFromSC_0094ac38 = 0046bbe4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80aa3c` | psInitialize | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46bbe4` | EnterGameFromSC | — | — | DATA | No |
