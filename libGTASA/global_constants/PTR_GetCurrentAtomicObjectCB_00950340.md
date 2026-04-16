# Global `PTR_GetCurrentAtomicObjectCB_00950340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950340` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 e4 76 00 00 00 00 00`

**Decoded Value:** `0076e4f0`

### C-like Declaration

```c
// Global Variable: PTR_GetCurrentAtomicObjectCB_00950340
// Address:  0x950340
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 e4 76 00 00 00 00 00
// Decoded value:   0076e4f0

pointer PTR_GetCurrentAtomicObjectCB_00950340 = 0076e4f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79b0cc` | CPlane::PreRender | CPlane | READ | No |
| `0x79b114` | CPlane::PreRender | CPlane | READ | No |
| `0x79b160` | CPlane::PreRender | CPlane | READ | No |
| `0x79b1a4` | CPlane::PreRender | CPlane | READ | No |
| `0x772bc4` | CAutomobile::SpawnFlyingComponent | CAutomobile | READ | No |
| `0x796ba8` | CHeli::BlowUpCar | CHeli | READ | No |
| `0x77d980` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | READ | No |
| `0x77d59c` | CAutomobile::BlowUpCar | CAutomobile | READ | No |
| `0x7954d0` | CHeli::Render | CHeli | READ | No |
| `0x7954fc` | CHeli::Render | CHeli | READ | No |
| `0x795528` | CHeli::Render | CHeli | READ | No |
| `0x795554` | CHeli::Render | CHeli | READ | No |
| `0x79d878` | CPlane::BlowUpCar | CPlane | READ | No |
| `0x794c68` | CHeli::ProcessFlyingCarStuff | CHeli | READ | No |
| `0x78d120` | CBoat::PreRender | CBoat | READ | No |
| `0x78d168` | CBoat::PreRender | CBoat | READ | No |
| `0x78d1b4` | CBoat::PreRender | CBoat | READ | No |
| `0x78d1f8` | CBoat::PreRender | CBoat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76e4f0` | GetCurrentAtomicObjectCB | — | — | DATA | No |
