# Global `PTR_IsLawEnforcementVehicle_00944168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 8b 7a 00 00 00 00 00`

**Decoded Value:** `007a8bb4`

### C-like Declaration

```c
// Global Variable: PTR_IsLawEnforcementVehicle_00944168
// Address:  0x944168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 8b 7a 00 00 00 00 00
// Decoded value:   007a8bb4

pointer PTR_IsLawEnforcementVehicle_00944168 = 007a8bb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326174` | CVehicle::IsLawEnforcementVehicle | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8bb4` | CVehicle::IsLawEnforcementVehicle | — | — | DATA | No |
