# Global `PTR_OS_ScreenGetHeight_009470a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9470a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 e0 41 00 00 00 00 00`

**Decoded Value:** `0041e0c8`

### C-like Declaration

```c
// Global Variable: PTR_OS_ScreenGetHeight_009470a0
// Address:  0x9470a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 e0 41 00 00 00 00 00
// Decoded value:   0041e0c8

pointer PTR_OS_ScreenGetHeight_009470a0 = 0041e0c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bfe4` | OS_ScreenGetHeight | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41e0c8` | OS_ScreenGetHeight | — | — | DATA | No |
