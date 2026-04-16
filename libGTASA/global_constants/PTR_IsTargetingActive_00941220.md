# Global `PTR_IsTargetingActive_00941220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941220` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 f2 5b 00 00 00 00 00`

**Decoded Value:** `005bf290`

### C-like Declaration

```c
// Global Variable: PTR_IsTargetingActive_00941220
// Address:  0x941220
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 f2 5b 00 00 00 00 00
// Decoded value:   005bf290

pointer PTR_IsTargetingActive_00941220 = 005bf290;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3202e4` | CCamera::IsTargetingActive | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf290` | CCamera::IsTargetingActive | — | — | DATA | No |
