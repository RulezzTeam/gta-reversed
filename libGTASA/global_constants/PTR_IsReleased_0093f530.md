# Global `PTR_IsReleased_0093f530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f530` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c fd 46 00 00 00 00 00`

**Decoded Value:** `0046fd1c`

### C-like Declaration

```c
// Global Variable: PTR_IsReleased_0093f530
// Address:  0x93f530
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c fd 46 00 00 00 00 00
// Decoded value:   0046fd1c

pointer PTR_IsReleased_0093f530 = 0046fd1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c904` | CTouchInterface::IsReleased | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46fd1c` | CTouchInterface::IsReleased | — | — | DATA | No |
