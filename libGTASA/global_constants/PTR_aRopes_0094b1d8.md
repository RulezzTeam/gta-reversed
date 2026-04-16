# Global `PTR_aRopes_0094b1d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b1d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 3e cd 00 00 00 00 00`

**Decoded Value:** `00cd3e50`

### C-like Declaration

```c
// Global Variable: PTR_aRopes_0094b1d8
// Address:  0x94b1d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 3e cd 00 00 00 00 00
// Decoded value:   00cd3e50

pointer PTR_aRopes_0094b1d8 = 00cd3e50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa0d8` | CRopes::FindCoorsAlongRope | CRopes | READ | No |
| `0x5fa278` | CRopes::IsCarriedByRope | CRopes | READ | No |
| `0x5fa414` | CRopes::FindRope | CRopes | READ | No |
| `0x5f9fc8` | CRopes::SetSpeedOfTopNode | CRopes | READ | No |
| `0x5f9300` | CRopes::Render | CRopes | READ | No |
| `0x5f9310` | CRopes::Render | CRopes | READ | No |
| `0x7b137c` | CVehicle::UpdateWinch | CVehicle | READ | No |
| `0x7b1498` | CVehicle::PickUpEntityWithWinch | CVehicle | READ | No |
| `0x7b1468` | CVehicle::ReleasePickedUpEntityWithWinch | CVehicle | READ | No |
| `0x7b1428` | CVehicle::RemoveWinch | CVehicle | READ | No |
| `0x7b14f4` | CVehicle::GetRopeHeightForHeli | CVehicle | READ | No |
| `0x7b14c8` | CVehicle::QueryPickedUpEntityWithWinch | CVehicle | READ | No |
| `0x5f9580` | CRopes::Shutdown | CRopes | READ | No |
| `0x7b1528` | CVehicle::SetRopeHeightForHeli | CVehicle | READ | No |
| `0x5f96f4` | CRopes::RegisterRope | CRopes | READ | No |
| `0x5f7c64` | CRopes::Update | CRopes | READ | No |
| `0x5f7c74` | CRopes::Update | CRopes | READ | No |
| `0x5f7c14` | CRopes::Init | CRopes | READ | No |
| `0x63f1e4` | CObject::SetRopeHeight | CObject | READ | No |
| `0x63f1b4` | CObject::GetRopeHeight | CObject | READ | No |
| `0x63f26c` | CObject::GrabObjectToCarryWithRope | CObject | READ | No |
| `0x63f238` | CObject::ReleaseObjectCarriedWithRope | CObject | READ | No |
| `0x63f210` | CObject::GetObjectCarriedWithRope | CObject | READ | No |
| `0x63d520` | CObject::ProcessControlLogic | CObject | READ | No |
| `0x7a55cc` | CVehicle::~CVehicle | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3e50` | — | — | — | DATA | No |
