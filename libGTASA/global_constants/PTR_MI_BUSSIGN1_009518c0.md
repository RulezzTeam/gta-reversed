# Global `PTR_MI_BUSSIGN1_009518c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9518c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0a 62 98 00 00 00 00 00`

**Decoded Value:** `0098620a`

### C-like Declaration

```c
// Global Variable: PTR_MI_BUSSIGN1_009518c0
// Address:  0x9518c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0a 62 98 00 00 00 00 00
// Decoded value:   0098620a

pointer PTR_MI_BUSSIGN1_009518c0 = 0098620a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6529ac` | MatchAllModelStrings | — | READ | No |
| `0x61015c` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x65e864` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98620a` | — | — | — | DATA | No |
