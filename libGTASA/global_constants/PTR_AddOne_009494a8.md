# Global `PTR_AddOne_009494a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9494a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 41 60 00 00 00 00 00`

**Decoded Value:** `006041b4`

### C-like Declaration

```c
// Global Variable: PTR_AddOne_009494a8
// Address:  0x9494a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 41 60 00 00 00 00 00
// Decoded value:   006041b4

pointer PTR_AddOne_009494a8 = 006041b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3307f4` | CTimeCycle::AddOne | CTimeCycle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6041b4` | CTimeCycle::AddOne | — | — | DATA | No |
