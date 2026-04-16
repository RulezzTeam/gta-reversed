# Global `PTR_GetAlpha_0093f280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 0f 53 00 00 00 00 00`

**Decoded Value:** `00530f88`

### C-like Declaration

```c
// Global Variable: PTR_GetAlpha_0093f280
// Address:  0x93f280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 0f 53 00 00 00 00 00
// Decoded value:   00530f88

pointer PTR_GetAlpha_0093f280 = 00530f88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c3a4` | CTagManager::GetAlpha | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530f88` | CTagManager::GetAlpha | — | — | DATA | No |
