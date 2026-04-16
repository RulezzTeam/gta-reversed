# Global `PTR_GetVehicleRef_00942428`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942428` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 23 5f 00 00 00 00 00`

**Decoded Value:** `005f23bc`

### C-like Declaration

```c
// Global Variable: PTR_GetVehicleRef_00942428
// Address:  0x942428
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 23 5f 00 00 00 00 00
// Decoded value:   005f23bc

pointer PTR_GetVehicleRef_00942428 = 005f23bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3226f4` | CPools::GetVehicleRef | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f23bc` | CPools::GetVehicleRef | — | — | DATA | No |
