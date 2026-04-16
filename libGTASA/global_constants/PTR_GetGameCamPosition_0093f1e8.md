# Global `PTR_GetGameCamPosition_0093f1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f1e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 9d 5b 00 00 00 00 00`

**Decoded Value:** `005b9d7c`

### C-like Declaration

```c
// Global Variable: PTR_GetGameCamPosition_0093f1e8
// Address:  0x93f1e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 9d 5b 00 00 00 00 00
// Decoded value:   005b9d7c

pointer PTR_GetGameCamPosition_0093f1e8 = 005b9d7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c274` | CCamera::GetGameCamPosition | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9d7c` | CCamera::GetGameCamPosition | — | — | DATA | No |
