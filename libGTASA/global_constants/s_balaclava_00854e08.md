# Global `s_balaclava_00854e08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854e08` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `62 61 6c 61 63 6c 61 76 61 00`

**Decoded Value:** `balaclava`

### C-like Declaration

```c
// Global Variable: s_balaclava_00854e08
// Address:  0x854e08
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 62 61 6c 61 63 6c 61 76 61 00
// Decoded value:   balaclava

const char* s_balaclava_00854e08 = "balaclava";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98a298` | — | — | DATA | No |
| `0x640b7c` | CPedClothesDesc::GetIsWearingBalaclava | CPedClothesDesc | PARAM | No |
| `0x640bb4` | CPedClothesDesc::HasVisibleNewHairCut | CPedClothesDesc | PARAM | No |
