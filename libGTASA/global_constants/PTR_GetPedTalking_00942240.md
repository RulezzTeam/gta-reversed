# Global `PTR_GetPedTalking_00942240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 57 6a 00 00 00 00 00`

**Decoded Value:** `006a5768`

### C-like Declaration

```c
// Global Variable: PTR_GetPedTalking_00942240
// Address:  0x942240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 57 6a 00 00 00 00 00
// Decoded value:   006a5768

pointer PTR_GetPedTalking_00942240 = 006a5768;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322324` | CPed::GetPedTalking | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a5768` | CPed::GetPedTalking | — | — | DATA | No |
