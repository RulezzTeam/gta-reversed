# Global `PTR_Continue_00941540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941540` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 02 62 00 00 00 00 00`

**Decoded Value:** `0062028c`

### C-like Declaration

```c
// Global Variable: PTR_Continue_00941540
// Address:  0x941540
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 02 62 00 00 00 00 00
// Decoded value:   0062028c

pointer PTR_Continue_00941540 = 0062028c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320924` | CLoadingScreen::Continue | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62028c` | CLoadingScreen::Continue | — | — | DATA | No |
