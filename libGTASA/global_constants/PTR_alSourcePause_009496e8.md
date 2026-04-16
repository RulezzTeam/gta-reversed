# Global `PTR_alSourcePause_009496e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9496e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 da 40 00 00 00 00 00`

**Decoded Value:** `0040daa4`

### C-like Declaration

```c
// Global Variable: PTR_alSourcePause_009496e8
// Address:  0x9496e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 da 40 00 00 00 00 00
// Decoded value:   0040daa4

pointer PTR_alSourcePause_009496e8 = 0040daa4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330c74` | alSourcePause | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x40daa4` | alSourcePause | — | — | DATA | No |
