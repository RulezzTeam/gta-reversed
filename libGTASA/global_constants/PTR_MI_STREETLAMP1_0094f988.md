# Global `PTR_MI_STREETLAMP1_0094f988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f988` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `da 61 98 00 00 00 00 00`

**Decoded Value:** `009861da`

### C-like Declaration

```c
// Global Variable: PTR_MI_STREETLAMP1_0094f988
// Address:  0x94f988
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): da 61 98 00 00 00 00 00
// Decoded value:   009861da

pointer PTR_MI_STREETLAMP1_0094f988 = 009861da;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652bbc` | MatchAllModelStrings | — | READ | No |
| `0x61031c` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b03ec` | bIsLampPost | — | READ | No |
| `0x65e744` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861da` | — | — | — | DATA | No |
