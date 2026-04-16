# Global `PTR_ProcessFade_00943968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 c5 5b 00 00 00 00 00`

**Decoded Value:** `005bc5c0`

### C-like Declaration

```c
// Global Variable: PTR_ProcessFade_00943968
// Address:  0x943968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 c5 5b 00 00 00 00 00
// Decoded value:   005bc5c0

pointer PTR_ProcessFade_00943968 = 005bc5c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325174` | CCamera::ProcessFade | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc5c0` | CCamera::ProcessFade | — | — | DATA | No |
