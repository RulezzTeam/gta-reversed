# Global `PTR_GetNumberOfMenuOptions_00947a88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947a88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 72 61 00 00 00 00 00`

**Decoded Value:** `006172c0`

### C-like Declaration

```c
// Global Variable: PTR_GetNumberOfMenuOptions_00947a88
// Address:  0x947a88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 72 61 00 00 00 00 00
// Decoded value:   006172c0

pointer PTR_GetNumberOfMenuOptions_00947a88 = 006172c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d3b4` | CMenuManager::GetNumberOfMenuOptions | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6172c0` | CMenuManager::GetNumberOfMenuOptions | — | — | DATA | No |
