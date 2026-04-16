# Global `aGarages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa825b8` |
| **Type** | `CGarage[50]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12200 bytes |

## Comments

**EOL Comment:** garages.h:299

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aGarages
// Address:  0xa825b8
// Type:     CGarage[50]
// Size:     12200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:299


CGarage[50] aGarages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f4a0` | — | — | DATA | No |
| `0x4da8a8` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | READ | No |
| `0x4da138` | CGarages::IsPointInAGarageCameraZone | CGarages | READ | No |
| `0x4da54c` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | PARAM | No |
| `0x4da554` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | PARAM | No |
| `0x4da62c` | CGarages::IsPointWithinHideOutGarage | CGarages | READ | No |
| `0x4da6c8` | CGarages::IsPointWithinAnyGarage | CGarages | READ | No |
| `0x4da7a8` | CGarages::FindGarageForObject | CGarages | READ | No |
| `0x4d6f30` | CGarages::AddOne | CGarages | DATA | No |
| `0x67d43c` | CGarages::Load | CGarages | WRITE | No |
| `0x67d12c` | CGarages::Save | CGarages | READ | No |
| `0x4d4190` | CGarages::Update | CGarages | PARAM | No |
