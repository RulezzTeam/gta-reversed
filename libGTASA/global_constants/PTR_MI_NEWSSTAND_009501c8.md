# Global `PTR_MI_NEWSSTAND_009501c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9501c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fe 61 98 00 00 00 00 00`

**Decoded Value:** `009861fe`

### C-like Declaration

```c
// Global Variable: PTR_MI_NEWSSTAND_009501c8
// Address:  0x9501c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fe 61 98 00 00 00 00 00
// Decoded value:   009861fe

pointer PTR_MI_NEWSSTAND_009501c8 = 009861fe;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652a24` | MatchAllModelStrings | — | READ | No |
| `0x6100e4` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e81c` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861fe` | — | — | — | DATA | No |
