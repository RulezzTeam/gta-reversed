# Global `PTR_Stop_009495d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9495d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 2c 58 00 00 00 00 00`

**Decoded Value:** `00582cf0`

### C-like Declaration

```c
// Global Variable: PTR_Stop_009495d0
// Address:  0x9495d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 2c 58 00 00 00 00 00
// Decoded value:   00582cf0

pointer PTR_Stop_009495d0 = 00582cf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330a44` | CAESmoothFadeThread::Stop | CAESmoothFadeThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x582cf0` | CAESmoothFadeThread::Stop | — | — | DATA | No |
