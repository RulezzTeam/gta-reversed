# Global `PTR_SetWideScreenOn_00945de8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945de8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c f3 5b 00 00 00 00 00`

**Decoded Value:** `005bf34c`

### C-like Declaration

```c
// Global Variable: PTR_SetWideScreenOn_00945de8
// Address:  0x945de8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c f3 5b 00 00 00 00 00
// Decoded value:   005bf34c

pointer PTR_SetWideScreenOn_00945de8 = 005bf34c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329a74` | CCamera::SetWideScreenOn | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf34c` | CCamera::SetWideScreenOn | — | — | DATA | No |
