# Global `PTR_ClearClock_0093fc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fc10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 b2 4d 00 00 00 00 00`

**Decoded Value:** `004db290`

### C-like Declaration

```c
// Global Variable: PTR_ClearClock_0093fc10
// Address:  0x93fc10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 b2 4d 00 00 00 00 00
// Decoded value:   004db290

pointer PTR_ClearClock_0093fc10 = 004db290;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d6c4` | COnscreenTimer::ClearClock | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db290` | COnscreenTimer::ClearClock | — | — | DATA | No |
