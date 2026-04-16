# Global `PTR_RequestFade_00943d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943d70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 2d 58 00 00 00 00 00`

**Decoded Value:** `00582d08`

### C-like Declaration

```c
// Global Variable: PTR_RequestFade_00943d70
// Address:  0x943d70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 2d 58 00 00 00 00 00
// Decoded value:   00582d08

pointer PTR_RequestFade_00943d70 = 00582d08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325984` | CAESmoothFadeThread::RequestFade | CAESmoothFadeThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x582d08` | CAESmoothFadeThread::RequestFade | — | — | DATA | No |
