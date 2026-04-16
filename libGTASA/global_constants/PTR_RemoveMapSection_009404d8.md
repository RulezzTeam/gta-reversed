# Global `PTR_RemoveMapSection_009404d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9404d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 82 62 00 00 00 00 00`

**Decoded Value:** `006282f4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveMapSection_009404d8
// Address:  0x9404d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 82 62 00 00 00 00 00
// Decoded value:   006282f4

pointer PTR_RemoveMapSection_009404d8 = 006282f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e854` | CRadar::RemoveMapSection | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6282f4` | CRadar::RemoveMapSection | — | — | DATA | No |
