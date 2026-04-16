# Global `PTR_pPlayerVehicle_0094b3d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b3d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 74 a9 00 00 00 00 00`

**Decoded Value:** `00a974c0`

### C-like Declaration

```c
// Global Variable: PTR_pPlayerVehicle_0094b3d8
// Address:  0x94b3d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 74 a9 00 00 00 00 00
// Decoded value:   00a974c0

pointer PTR_pPlayerVehicle_0094b3d8 = 00a974c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e5fb8` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa974c0` | — | — | — | DATA | No |
