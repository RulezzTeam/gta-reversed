# Global `PTR_SetWindData_0093e170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e170` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 e8 53 00 00 00 00 00`

**Decoded Value:** `0053e8c0`

### C-like Declaration

```c
// Global Variable: PTR_SetWindData_0093e170
// Address:  0x93e170
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 e8 53 00 00 00 00 00
// Decoded value:   0053e8c0

pointer PTR_SetWindData_0093e170 = 0053e8c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a184` | FxManager_c::SetWindData | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e8c0` | FxManager_c::SetWindData | — | — | DATA | No |
