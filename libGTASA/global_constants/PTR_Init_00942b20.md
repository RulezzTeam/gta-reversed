# Global `PTR_Init_00942b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942b20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 b7 55 00 00 00 00 00`

**Decoded Value:** `0055b720`

### C-like Declaration

```c
// Global Variable: PTR_Init_00942b20
// Address:  0x942b20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 b7 55 00 00 00 00 00
// Decoded value:   0055b720

pointer PTR_Init_00942b20 = 0055b720;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3234e4` | CClumpModelInfo::Init | CClumpModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b720` | CClumpModelInfo::Init | — | — | DATA | No |
