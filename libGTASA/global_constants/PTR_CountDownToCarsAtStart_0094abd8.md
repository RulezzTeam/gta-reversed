# Global `PTR_CountDownToCarsAtStart_0094abd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94abd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 68 a7 00 00 00 00 00`

**Decoded Value:** `00a7684c`

### C-like Declaration

```c
// Global Variable: PTR_CountDownToCarsAtStart_0094abd8
// Address:  0x94abd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 68 a7 00 00 00 00 00
// Decoded value:   00a7684c

pointer PTR_CountDownToCarsAtStart_0094abd8 = 00a7684c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4abb5c` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4abc0c` | CCarCtrl::GenerateRandomCars | CCarCtrl | READ | No |
| `0x4aaba8` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aaca8` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x4ce248` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce51c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdfa8` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd0d8` | CGameLogic::ResetStuffUponResurrection | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7684c` | — | — | — | DATA | No |
