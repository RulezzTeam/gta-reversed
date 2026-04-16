# Global `aScreens`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b58` |
| **Type** | `string` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `46 45 50 5f 53 54 41 00`

**Decoded Value:** `FEP_STA`

### C-like Declaration

```c
// Global Variable: aScreens
// Address:  0x986b58
// Type:     string
// Size:     8 bytes
// Section:  .data
// Initialized: Yes

// Raw bytes (hex): 46 45 50 5f 53 54 41 00
// Decoded value:   FEP_STA

const char* aScreens = "FEP_STA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d680` | — | — | DATA | No |
| `0x61470c` | CMenuManager::DrawStandardMenus | CMenuManager | DATA | No |
