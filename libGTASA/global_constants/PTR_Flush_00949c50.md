# Global `PTR_Flush_00949c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949c50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 4d 6f 00 00 00 00 00`

**Decoded Value:** `006f4dc8`

### C-like Declaration

```c
// Global Variable: PTR_Flush_00949c50
// Address:  0x949c50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 4d 6f 00 00 00 00 00
// Decoded value:   006f4dc8

pointer PTR_Flush_00949c50 = 006f4dc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331744` | CTaskComplexSequence::Flush | CTaskComplexSequence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4dc8` | CTaskComplexSequence::Flush | — | — | DATA | No |
