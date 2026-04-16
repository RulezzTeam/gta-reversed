# Global `PTR_SetFrameIds_00942520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942520` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 be 55 00 00 00 00 00`

**Decoded Value:** `0055bec8`

### C-like Declaration

```c
// Global Variable: PTR_SetFrameIds_00942520
// Address:  0x942520
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 be 55 00 00 00 00 00
// Decoded value:   0055bec8

pointer PTR_SetFrameIds_00942520 = 0055bec8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3228e4` | CClumpModelInfo::SetFrameIds | CClumpModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55bec8` | CClumpModelInfo::SetFrameIds | — | — | DATA | No |
