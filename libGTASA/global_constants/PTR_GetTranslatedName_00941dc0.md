# Global `PTR_GetTranslatedName_00941dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941dc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 20 61 00 00 00 00 00`

**Decoded Value:** `00612058`

### C-like Declaration

```c
// Global Variable: PTR_GetTranslatedName_00941dc0
// Address:  0x941dc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 20 61 00 00 00 00 00
// Decoded value:   00612058

pointer PTR_GetTranslatedName_00941dc0 = 00612058;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321a24` | CZone::GetTranslatedName | CZone | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x612058` | CZone::GetTranslatedName | — | — | DATA | No |
