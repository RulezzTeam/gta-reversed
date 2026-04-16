# Global `PTR_StoreVehicleIndex_0094ca70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 f0 af 00 00 00 00 00`

**Decoded Value:** `00aff060`

### C-like Declaration

```c
// Global Variable: PTR_StoreVehicleIndex_0094ca70
// Address:  0x94ca70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 f0 af 00 00 00 00 00
// Decoded value:   00aff060

pointer PTR_StoreVehicleIndex_0094ca70 = 00aff060;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2d7c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0288` | FUN_004f0008 | — | READ | No |
| `0x4f6d60` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff060` | — | — | — | DATA | No |
