# Global `s_PROP_3_00840dee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x840dee` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 52 4f 50 5f 33 00`

**Decoded Value:** `PROP_3`

### C-like Declaration

```c
// Global Variable: s_PROP_3_00840dee
// Address:  0x840dee
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 52 4f 50 5f 33 00
// Decoded value:   PROP_3

const char* s_PROP_3_00840dee = "PROP_3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e73a4` | CPickup::FindStringForTextIndex | CPickup | DATA | No |
| `0x4e66a8` | CPickups::GenerateNewOne | CPickups | PARAM | No |
| `0x4e680c` | CPickup::FindTextIndexForString | CPickup | PARAM | No |
