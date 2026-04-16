# Global `PTR_psWarningMessage_00942108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 a8 80 00 00 00 00 00`

**Decoded Value:** `0080a808`

### C-like Declaration

```c
// Global Variable: PTR_psWarningMessage_00942108
// Address:  0x942108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 a8 80 00 00 00 00 00
// Decoded value:   0080a808

pointer PTR_psWarningMessage_00942108 = 0080a808;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3220b4` | psWarningMessage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80a808` | psWarningMessage | — | — | DATA | No |
