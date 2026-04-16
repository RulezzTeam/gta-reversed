# Global `PTR_Get_0093dc48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dc48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c db 76 00 00 00 00 00`

**Decoded Value:** `0076db9c`

### C-like Declaration

```c
// Global Variable: PTR_Get_0093dc48
// Address:  0x93dc48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c db 76 00 00 00 00 00
// Decoded value:   0076db9c

pointer PTR_Get_0093dc48 = 0076db9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319734` | CText::Get | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76db9c` | CText::Get | — | — | DATA | No |
