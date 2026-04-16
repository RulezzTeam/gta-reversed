# Global `PTR_Exit_0093e638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 af 63 00 00 00 00 00`

**Decoded Value:** `0063afd8`

### C-like Declaration

```c
// Global Variable: PTR_Exit_0093e638
// Address:  0x93e638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 af 63 00 00 00 00 00
// Decoded value:   0063afd8

pointer PTR_Exit_0093e638 = 0063afd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ab14` | BreakManager_c::Exit | BreakManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63afd8` | BreakManager_c::Exit | — | — | DATA | No |
