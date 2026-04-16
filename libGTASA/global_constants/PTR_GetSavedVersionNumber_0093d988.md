# Global `PTR_GetSavedVersionNumber_0093d988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d988` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 53 67 00 00 00 00 00`

**Decoded Value:** `00675350`

### C-like Declaration

```c
// Global Variable: PTR_GetSavedVersionNumber_0093d988
// Address:  0x93d988
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 53 67 00 00 00 00 00
// Decoded value:   00675350

pointer PTR_GetSavedVersionNumber_0093d988 = 00675350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3191b4` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x675350` | CGenericGameStorage::GetSavedVersionNumber | — | — | DATA | No |
