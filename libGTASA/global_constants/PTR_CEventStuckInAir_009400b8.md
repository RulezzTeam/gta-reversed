# Global `PTR_CEventStuckInAir_009400b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9400b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 a8 54 00 00 00 00 00`

**Decoded Value:** `0054a860`

### C-like Declaration

```c
// Global Variable: PTR_CEventStuckInAir_009400b8
// Address:  0x9400b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 a8 54 00 00 00 00 00
// Decoded value:   0054a860

pointer PTR_CEventStuckInAir_009400b8 = 0054a860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e014` | CEventStuckInAir::CEventStuckInAir | CEventStuckInAir | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54a860` | CEventStuckInAir::CEventStuckInAir | — | — | DATA | No |
