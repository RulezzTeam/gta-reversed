# Global `m_aSpecialColVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3178` |
| **Type** | `CVehicle *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Vehicle.h:480

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aSpecialColVehicle
// Address:  0xdb3178
// Type:     CVehicle *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:480


CVehicle *[4] m_aSpecialColVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db40` | — | — | DATA | No |
| `0x7b0b4c` | CVehicle::ClearVehicleUpgradeFlags | CVehicle | DATA | No |
| `0x7af9c8` | CVehicle::GetSpecialColModel | CVehicle | DATA | No |
| `0x7af9dc` | CVehicle::GetSpecialColModel | CVehicle | READ | No |
| `0x7afa50` | CVehicle::GetSpecialColModel | CVehicle | WRITE | No |
| `0x7af9d8` | CVehicle::GetSpecialColModel | CVehicle | PARAM | No |
| `0x7a555c` | CVehicle::~CVehicle | CVehicle | DATA | No |
