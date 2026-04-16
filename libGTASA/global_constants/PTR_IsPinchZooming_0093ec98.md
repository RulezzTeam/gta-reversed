# Global `PTR_IsPinchZooming_0093ec98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ec98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 fd 46 00 00 00 00 00`

**Decoded Value:** `0046fdd8`

### C-like Declaration

```c
// Global Variable: PTR_IsPinchZooming_0093ec98
// Address:  0x93ec98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 fd 46 00 00 00 00 00
// Decoded value:   0046fdd8

pointer PTR_IsPinchZooming_0093ec98 = 0046fdd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b7d4` | CTouchInterface::IsPinchZooming | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46fdd8` | CTouchInterface::IsPinchZooming | — | — | DATA | No |
