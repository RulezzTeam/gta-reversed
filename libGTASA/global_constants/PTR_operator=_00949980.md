# Global `PTR_operator=_00949980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 88 54 00 00 00 00 00`

**Decoded Value:** `0054888c`

### C-like Declaration

```c
// Global Variable: PTR_operator=_00949980
// Address:  0x949980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 88 54 00 00 00 00 00
// Decoded value:   0054888c

pointer PTR_operator=_00949980 = 0054888c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3311a4` | CEventKnockOffBike::operator= | CEventKnockOffBike | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54888c` | CEventKnockOffBike::operator= | — | — | DATA | No |
