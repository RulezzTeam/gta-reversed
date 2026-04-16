# Global `PTR_Init_0093ed68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ed68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 a6 5f 00 00 00 00 00`

**Decoded Value:** `005fa6e4`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093ed68
// Address:  0x93ed68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 a6 5f 00 00 00 00 00
// Decoded value:   005fa6e4

pointer PTR_Init_0093ed68 = 005fa6e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b974` | CStats::Init | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fa6e4` | CStats::Init | — | — | DATA | No |
