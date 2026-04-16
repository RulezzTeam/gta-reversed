# Global `PTR_OS_ScreenSetResolution_009413b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9413b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 e0 41 00 00 00 00 00`

**Decoded Value:** `0041e0d8`

### C-like Declaration

```c
// Global Variable: PTR_OS_ScreenSetResolution_009413b0
// Address:  0x9413b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 e0 41 00 00 00 00 00
// Decoded value:   0041e0d8

pointer PTR_OS_ScreenSetResolution_009413b0 = 0041e0d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320604` | OS_ScreenSetResolution | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41e0d8` | OS_ScreenSetResolution | — | — | DATA | No |
