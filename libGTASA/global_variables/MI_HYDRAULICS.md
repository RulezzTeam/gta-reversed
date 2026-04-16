# Global `MI_HYDRAULICS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98630e` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:213

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_HYDRAULICS
// Address:  0x98630e
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:213

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_HYDRAULICS = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94afb0` | — | — | DATA | No |
| `0x4ad3f4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x65362c` | MatchAllModelStrings | — | PARAM | No |
| `0x7b0590` | CVehicle::GetUpgrade | CVehicle | READ | No |
| `0x50171c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x7b0148` | CVehicle::AddVehicleUpgrade | CVehicle | READ | No |
| `0x76e614` | CAutomobile::CAutomobile | CAutomobile | READ | No |
| `0x65ec04` | InitModelIndices | — | WRITE | No |
