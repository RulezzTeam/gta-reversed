# Global `PTR_SetEntryExitPtr_00941a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941a80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 43 63 00 00 00 00 00`

**Decoded Value:** `006343cc`

### C-like Declaration

```c
// Global Variable: PTR_SetEntryExitPtr_00941a80
// Address:  0x941a80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 43 63 00 00 00 00 00
// Decoded value:   006343cc

pointer PTR_SetEntryExitPtr_00941a80 = 006343cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3213a4` | InteriorManager_c::SetEntryExitPtr | InteriorManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6343cc` | InteriorManager_c::SetEntryExitPtr | — | — | DATA | No |
