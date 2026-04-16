# Global `PTR_GetRGBA_009431e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9431e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 fe 61 00 00 00 00 00`

**Decoded Value:** `0061fed0`

### C-like Declaration

```c
// Global Variable: PTR_GetRGBA_009431e8
// Address:  0x9431e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 fe 61 00 00 00 00 00
// Decoded value:   0061fed0

pointer PTR_GetRGBA_009431e8 = 0061fed0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324274` | CHudColours::GetRGBA | CHudColours | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61fed0` | CHudColours::GetRGBA | — | — | DATA | No |
