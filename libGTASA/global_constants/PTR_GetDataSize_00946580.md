# Global `PTR_GetDataSize_00946580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 3e 56 00 00 00 00 00`

**Decoded Value:** `00563ea0`

### C-like Declaration

```c
// Global Variable: PTR_GetDataSize_00946580
// Address:  0x946580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 3e 56 00 00 00 00 00
// Decoded value:   00563ea0

pointer PTR_GetDataSize_00946580 = 00563ea0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a9a4` | CAnimBlendSequence::GetDataSize | CAnimBlendSequence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x563ea0` | CAnimBlendSequence::GetDataSize | — | — | DATA | No |
