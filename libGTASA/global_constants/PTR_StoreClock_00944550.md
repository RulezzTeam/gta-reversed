# Global `PTR_StoreClock_00944550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 22 5c 00 00 00 00 00`

**Decoded Value:** `005c221c`

### C-like Declaration

```c
// Global Variable: PTR_StoreClock_00944550
// Address:  0x944550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 22 5c 00 00 00 00 00
// Decoded value:   005c221c

pointer PTR_StoreClock_00944550 = 005c221c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326944` | CClock::StoreClock | CClock | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c221c` | CClock::StoreClock | — | — | DATA | No |
