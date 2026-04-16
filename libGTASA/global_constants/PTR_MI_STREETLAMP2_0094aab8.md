# Global `PTR_MI_STREETLAMP2_0094aab8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aab8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 61 98 00 00 00 00 00`

**Decoded Value:** `009861dc`

### C-like Declaration

```c
// Global Variable: PTR_MI_STREETLAMP2_0094aab8
// Address:  0x94aab8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 61 98 00 00 00 00 00
// Decoded value:   009861dc

pointer PTR_MI_STREETLAMP2_0094aab8 = 009861dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652bd0` | MatchAllModelStrings | — | READ | No |
| `0x610330` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0408` | bIsLampPost | — | READ | No |
| `0x65e750` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861dc` | — | — | — | DATA | No |
