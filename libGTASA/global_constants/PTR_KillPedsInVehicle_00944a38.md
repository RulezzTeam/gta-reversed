# Global `PTR_KillPedsInVehicle_00944a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944a38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 88 7a 00 00 00 00 00`

**Decoded Value:** `007a88a8`

### C-like Declaration

```c
// Global Variable: PTR_KillPedsInVehicle_00944a38
// Address:  0x944a38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 88 7a 00 00 00 00 00
// Decoded value:   007a88a8

pointer PTR_KillPedsInVehicle_00944a38 = 007a88a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327314` | CVehicle::KillPedsInVehicle | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a88a8` | CVehicle::KillPedsInVehicle | — | — | DATA | No |
