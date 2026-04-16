# Global `PTR_GetPed_00941c58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 11 63 00 00 00 00 00`

**Decoded Value:** `00631100`

### C-like Declaration

```c
// Global Variable: PTR_GetPed_00941c58
// Address:  0x941c58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 11 63 00 00 00 00 00
// Decoded value:   00631100

pointer PTR_GetPed_00941c58 = 00631100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321754` | InteriorGroup_c::GetPed | InteriorGroup_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x631100` | InteriorGroup_c::GetPed | — | — | DATA | No |
