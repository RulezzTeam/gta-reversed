# Global `PTR_ms_Stored_nGameClockSeconds_0094b7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b7d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 bc cb 00 00 00 00 00`

**Decoded Value:** `00cbbc24`

### C-like Declaration

```c
// Global Variable: PTR_ms_Stored_nGameClockSeconds_0094b7d8
// Address:  0x94b7d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 bc cb 00 00 00 00 00
// Decoded value:   00cbbc24

pointer PTR_ms_Stored_nGameClockSeconds_0094b7d8 = 00cbbc24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c228c` | CClock::StoreClock | CClock | READ | No |
| `0x5c2300` | CClock::RestoreClock | CClock | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbbc24` | — | — | — | DATA | No |
