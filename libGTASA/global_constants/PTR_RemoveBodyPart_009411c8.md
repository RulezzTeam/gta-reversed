# Global `PTR_RemoveBodyPart_009411c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9411c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 5f 6a 00 00 00 00 00`

**Decoded Value:** `006a5fe4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveBodyPart_009411c8
// Address:  0x9411c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 5f 6a 00 00 00 00 00
// Decoded value:   006a5fe4

pointer PTR_RemoveBodyPart_009411c8 = 006a5fe4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320234` | CPed::RemoveBodyPart | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a5fe4` | CPed::RemoveBodyPart | — | — | DATA | No |
