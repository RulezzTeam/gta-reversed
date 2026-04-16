# Global `PTR_UpdatePassengerList_00940598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac e0 7a 00 00 00 00 00`

**Decoded Value:** `007ae0ac`

### C-like Declaration

```c
// Global Variable: PTR_UpdatePassengerList_00940598
// Address:  0x940598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac e0 7a 00 00 00 00 00
// Decoded value:   007ae0ac

pointer PTR_UpdatePassengerList_00940598 = 007ae0ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e9d4` | CVehicle::UpdatePassengerList | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ae0ac` | CVehicle::UpdatePassengerList | — | — | DATA | No |
