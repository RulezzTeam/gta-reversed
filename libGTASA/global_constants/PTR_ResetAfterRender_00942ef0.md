# Global `PTR_ResetAfterRender_00942ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942ef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 5f 7a 00 00 00 00 00`

**Decoded Value:** `007a5f30`

### C-like Declaration

```c
// Global Variable: PTR_ResetAfterRender_00942ef0
// Address:  0x942ef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 5f 7a 00 00 00 00 00
// Decoded value:   007a5f30

pointer PTR_ResetAfterRender_00942ef0 = 007a5f30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323c84` | CVehicle::ResetAfterRender | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5f30` | CVehicle::ResetAfterRender | — | — | DATA | No |
