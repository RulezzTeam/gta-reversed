# Global `PTR_GetVehicle_00940ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940ed0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 23 5f 00 00 00 00 00`

**Decoded Value:** `005f23f4`

### C-like Declaration

```c
// Global Variable: PTR_GetVehicle_00940ed0
// Address:  0x940ed0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 23 5f 00 00 00 00 00
// Decoded value:   005f23f4

pointer PTR_GetVehicle_00940ed0 = 005f23f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fc44` | CPools::GetVehicle | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f23f4` | CPools::GetVehicle | — | — | DATA | No |
