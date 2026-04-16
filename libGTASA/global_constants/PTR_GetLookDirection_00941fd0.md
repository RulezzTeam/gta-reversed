# Global `PTR_GetLookDirection_00941fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941fd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 9d 5b 00 00 00 00 00`

**Decoded Value:** `005b9dc0`

### C-like Declaration

```c
// Global Variable: PTR_GetLookDirection_00941fd0
// Address:  0x941fd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 9d 5b 00 00 00 00 00
// Decoded value:   005b9dc0

pointer PTR_GetLookDirection_00941fd0 = 005b9dc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321e44` | CCamera::GetLookDirection | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9dc0` | CCamera::GetLookDirection | — | — | DATA | No |
