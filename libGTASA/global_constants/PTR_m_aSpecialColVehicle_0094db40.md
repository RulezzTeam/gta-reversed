# Global `PTR_m_aSpecialColVehicle_0094db40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 31 db 00 00 00 00 00`

**Decoded Value:** `00db3178`

### C-like Declaration

```c
// Global Variable: PTR_m_aSpecialColVehicle_0094db40
// Address:  0x94db40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 31 db 00 00 00 00 00
// Decoded value:   00db3178

pointer PTR_m_aSpecialColVehicle_0094db40 = 00db3178;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b0b44` | CVehicle::ClearVehicleUpgradeFlags | CVehicle | READ | No |
| `0x7af9c4` | CVehicle::GetSpecialColModel | CVehicle | READ | No |
| `0x7af9d8` | CVehicle::GetSpecialColModel | CVehicle | READ | No |
| `0x7a5554` | CVehicle::~CVehicle | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3178` | — | — | — | DATA | No |
