# Global `PTR_GiveObjectToPedToHold_00941088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 ee 69 00 00 00 00 00`

**Decoded Value:** `0069ee30`

### C-like Declaration

```c
// Global Variable: PTR_GiveObjectToPedToHold_00941088
// Address:  0x941088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 ee 69 00 00 00 00 00
// Decoded value:   0069ee30

pointer PTR_GiveObjectToPedToHold_00941088 = 0069ee30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ffb4` | CPed::GiveObjectToPedToHold | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69ee30` | CPed::GiveObjectToPedToHold | — | — | DATA | No |
