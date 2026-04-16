# Global `PTR_vtable_009510a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 8d 93 00 00 00 00 00`

**Decoded Value:** `00938dd8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009510a8
// Address:  0x9510a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 8d 93 00 00 00 00 00
// Decoded value:   00938dd8

pointer PTR_vtable_009510a8 = 00938dd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x729418` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | READ | No |
| `0x730f50` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | READ | No |
| `0x730f10` | CEventLeanOnVehicle::~CEventLeanOnVehicle | CEventLeanOnVehicle | READ | No |
| `0x730fc8` | CEventLeanOnVehicle::Clone | CEventLeanOnVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938dd8` | — | — | — | DATA | No |
