# Global `PTR_GetNewSteeringAmt_00945368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 5e 7b 00 00 00 00 00`

**Decoded Value:** `007b5e30`

### C-like Declaration

```c
// Global Variable: PTR_GetNewSteeringAmt_00945368
// Address:  0x945368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 5e 7b 00 00 00 00 00
// Decoded value:   007b5e30

pointer PTR_GetNewSteeringAmt_00945368 = 007b5e30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328574` | CVehicle::GetNewSteeringAmt | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b5e30` | CVehicle::GetNewSteeringAmt | — | — | DATA | No |
