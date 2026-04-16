# Global `PTR_CancelFade_00946e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946e50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 2f 58 00 00 00 00 00`

**Decoded Value:** `00582f2c`

### C-like Declaration

```c
// Global Variable: PTR_CancelFade_00946e50
// Address:  0x946e50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 2f 58 00 00 00 00 00
// Decoded value:   00582f2c

pointer PTR_CancelFade_00946e50 = 00582f2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bb44` | CAESmoothFadeThread::CancelFade | CAESmoothFadeThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x582f2c` | CAESmoothFadeThread::CancelFade | — | — | DATA | No |
