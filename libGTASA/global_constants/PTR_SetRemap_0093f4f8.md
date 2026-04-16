# Global `PTR_SetRemap_0093f4f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f4f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 5a 7a 00 00 00 00 00`

**Decoded Value:** `007a5a80`

### C-like Declaration

```c
// Global Variable: PTR_SetRemap_0093f4f8
// Address:  0x93f4f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 5a 7a 00 00 00 00 00
// Decoded value:   007a5a80

pointer PTR_SetRemap_0093f4f8 = 007a5a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c894` | CVehicle::SetRemap | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5a80` | CVehicle::SetRemap | — | — | DATA | No |
