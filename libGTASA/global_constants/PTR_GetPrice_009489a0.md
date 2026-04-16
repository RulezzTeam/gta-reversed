# Global `PTR_GetPrice_009489a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9489a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 f3 52 00 00 00 00 00`

**Decoded Value:** `0052f348`

### C-like Declaration

```c
// Global Variable: PTR_GetPrice_009489a0
// Address:  0x9489a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 f3 52 00 00 00 00 00
// Decoded value:   0052f348

pointer PTR_GetPrice_009489a0 = 0052f348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f1e4` | CShopping::GetPrice | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x52f348` | CShopping::GetPrice | — | — | DATA | No |
