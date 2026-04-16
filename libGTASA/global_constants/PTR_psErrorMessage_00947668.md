# Global `PTR_psErrorMessage_00947668`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947668` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 a8 80 00 00 00 00 00`

**Decoded Value:** `0080a804`

### C-like Declaration

```c
// Global Variable: PTR_psErrorMessage_00947668
// Address:  0x947668
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 a8 80 00 00 00 00 00
// Decoded value:   0080a804

pointer PTR_psErrorMessage_00947668 = 0080a804;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cb74` | psErrorMessage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80a804` | psErrorMessage | — | — | DATA | No |
