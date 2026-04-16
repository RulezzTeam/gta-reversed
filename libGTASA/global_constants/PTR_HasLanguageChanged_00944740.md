# Global `PTR_HasLanguageChanged_00944740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944740` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 7d 61 00 00 00 00 00`

**Decoded Value:** `00617de0`

### C-like Declaration

```c
// Global Variable: PTR_HasLanguageChanged_00944740
// Address:  0x944740
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 7d 61 00 00 00 00 00
// Decoded value:   00617de0

pointer PTR_HasLanguageChanged_00944740 = 00617de0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326d24` | CMenuManager::HasLanguageChanged | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x617de0` | CMenuManager::HasLanguageChanged | — | — | DATA | No |
