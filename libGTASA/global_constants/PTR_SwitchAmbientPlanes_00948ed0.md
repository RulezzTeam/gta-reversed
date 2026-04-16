# Global `PTR_SwitchAmbientPlanes_00948ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948ed0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc d4 79 00 00 00 00 00`

**Decoded Value:** `0079d4dc`

### C-like Declaration

```c
// Global Variable: PTR_SwitchAmbientPlanes_00948ed0
// Address:  0x948ed0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc d4 79 00 00 00 00 00
// Decoded value:   0079d4dc

pointer PTR_SwitchAmbientPlanes_00948ed0 = 0079d4dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fc44` | CPlane::SwitchAmbientPlanes | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x79d4dc` | CPlane::SwitchAmbientPlanes | — | — | DATA | No |
