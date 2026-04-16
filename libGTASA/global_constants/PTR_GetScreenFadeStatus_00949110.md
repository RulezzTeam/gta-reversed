# Global `PTR_GetScreenFadeStatus_00949110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 9d 5b 00 00 00 00 00`

**Decoded Value:** `005b9d58`

### C-like Declaration

```c
// Global Variable: PTR_GetScreenFadeStatus_00949110
// Address:  0x949110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 9d 5b 00 00 00 00 00
// Decoded value:   005b9d58

pointer PTR_GetScreenFadeStatus_00949110 = 005b9d58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3300c4` | CCamera::GetScreenFadeStatus | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9d58` | CCamera::GetScreenFadeStatus | — | — | DATA | No |
