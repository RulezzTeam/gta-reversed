# Global `PTR_RestoreClock_0093e890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 22 5c 00 00 00 00 00`

**Decoded Value:** `005c22a8`

### C-like Declaration

```c
// Global Variable: PTR_RestoreClock_0093e890
// Address:  0x93e890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 22 5c 00 00 00 00 00
// Decoded value:   005c22a8

pointer PTR_RestoreClock_0093e890 = 005c22a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31afc4` | CClock::RestoreClock | CClock | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c22a8` | CClock::RestoreClock | — | — | DATA | No |
