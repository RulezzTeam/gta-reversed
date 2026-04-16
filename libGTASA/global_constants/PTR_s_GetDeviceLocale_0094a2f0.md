# Global `PTR_s_GetDeviceLocale_0094a2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a2f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd5b8`

### C-like Declaration

```c
// Global Variable: PTR_s_GetDeviceLocale_0094a2f0
// Address:  0x94a2f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 d5 9b 00 00 00 00 00
// Decoded value:   009bd5b8

pointer PTR_s_GetDeviceLocale_0094a2f0 = 009bd5b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432880` | AND_MovieInit | — | READ | No |
| `0x41e03c` | OS_LanguageUserSelected | — | READ | No |
| `0x41e090` | AND_DeviceLocale | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd5b8` | — | — | — | DATA | No |
