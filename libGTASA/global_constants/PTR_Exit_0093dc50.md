# Global `PTR_Exit_0093dc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dc50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c f8 62 00 00 00 00 00`

**Decoded Value:** `0062f82c`

### C-like Declaration

```c
// Global Variable: PTR_Exit_0093dc50
// Address:  0x93dc50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c f8 62 00 00 00 00 00
// Decoded value:   0062f82c

pointer PTR_Exit_0093dc50 = 0062f82c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319744` | InteriorGroup_c::Exit | InteriorGroup_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62f82c` | InteriorGroup_c::Exit | — | — | DATA | No |
