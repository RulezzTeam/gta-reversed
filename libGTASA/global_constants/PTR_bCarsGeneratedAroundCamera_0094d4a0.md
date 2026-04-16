# Global `PTR_bCarsGeneratedAroundCamera_0094d4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d4a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4d 68 a7 00 00 00 00 00`

**Decoded Value:** `00a7684d`

### C-like Declaration

```c
// Global Variable: PTR_bCarsGeneratedAroundCamera_0094d4a0
// Address:  0x94d4a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4d 68 a7 00 00 00 00 00
// Decoded value:   00a7684d

pointer PTR_bCarsGeneratedAroundCamera_0094d4a0 = 00a7684d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aabd0` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x5f0484` | FindPlayerCentreOfWorld | — | READ | No |
| `0x5f0510` | FindPlayerCentreOfWorld_NoSniperShift | — | READ | No |
| `0x5f0608` | FindPlayerCentreOfWorldForMap | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7684d` | — | — | — | DATA | No |
