# Global `PTR_s_getScreenWidthInches_009500f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 d6 9b 00 00 00 00 00`

**Decoded Value:** `009bd680`

### C-like Declaration

```c
// Global Variable: PTR_s_getScreenWidthInches_009500f8
// Address:  0x9500f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 d6 9b 00 00 00 00 00
// Decoded value:   009bd680

pointer PTR_s_getScreenWidthInches_009500f8 = 009bd680;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4333e8` | OS_ScreenGetInches | — | READ | No |
| `0x432d14` | AND_MovieInit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd680` | — | — | — | DATA | No |
