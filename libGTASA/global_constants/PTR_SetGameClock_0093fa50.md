# Global `PTR_SetGameClock_0093fa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fa50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 1d 5c 00 00 00 00 00`

**Decoded Value:** `005c1da0`

### C-like Declaration

```c
// Global Variable: PTR_SetGameClock_0093fa50
// Address:  0x93fa50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 1d 5c 00 00 00 00 00
// Decoded value:   005c1da0

pointer PTR_SetGameClock_0093fa50 = 005c1da0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d344` | CClock::SetGameClock | CClock | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c1da0` | CClock::SetGameClock | — | — | DATA | No |
