# Global `PTR_SkipVehicle_0094cdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cdc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 21 a8 00 00 00 00 00`

**Decoded Value:** `00a82138`

### C-like Declaration

```c
// Global Variable: PTR_SkipVehicle_0094cdc0
// Address:  0x94cdc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 21 a8 00 00 00 00 00
// Decoded value:   00a82138

pointer PTR_SkipVehicle_0094cdc0 = 00a82138;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cf2f0` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x4cf314` | CGameLogic::SetUpSkip | CGameLogic | READ | No |
| `0x4cf3a8` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82138` | — | — | — | DATA | No |
