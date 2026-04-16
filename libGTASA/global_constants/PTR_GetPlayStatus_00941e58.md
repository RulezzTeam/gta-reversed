# Global `PTR_GetPlayStatus_00941e58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941e58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 02 54 00 00 00 00 00`

**Decoded Value:** `005402bc`

### C-like Declaration

```c
// Global Variable: PTR_GetPlayStatus_00941e58
// Address:  0x941e58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 02 54 00 00 00 00 00
// Decoded value:   005402bc

pointer PTR_GetPlayStatus_00941e58 = 005402bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321b54` | FxSystem_c::GetPlayStatus | FxSystem_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5402bc` | FxSystem_c::GetPlayStatus | — | — | DATA | No |
