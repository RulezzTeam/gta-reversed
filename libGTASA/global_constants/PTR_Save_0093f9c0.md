# Global `PTR_Save_0093f9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f9c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 02 68 00 00 00 00 00`

**Decoded Value:** `006802dc`

### C-like Declaration

```c
// Global Variable: PTR_Save_0093f9c0
// Address:  0x93f9c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 02 68 00 00 00 00 00
// Decoded value:   006802dc

pointer PTR_Save_0093f9c0 = 006802dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d224` | CGangs::Save | CGangs | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6802dc` | CGangs::Save | — | — | DATA | No |
