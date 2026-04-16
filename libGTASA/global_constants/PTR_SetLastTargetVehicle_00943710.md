# Global `PTR_SetLastTargetVehicle_00943710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 d8 5e 00 00 00 00 00`

**Decoded Value:** `005ed860`

### C-like Declaration

```c
// Global Variable: PTR_SetLastTargetVehicle_00943710
// Address:  0x943710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 d8 5e 00 00 00 00 00
// Decoded value:   005ed860

pointer PTR_SetLastTargetVehicle_00943710 = 005ed860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324cc4` | CPlayerInfo::SetLastTargetVehicle | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed860` | CPlayerInfo::SetLastTargetVehicle | — | — | DATA | No |
