# Global `PTR_StoreVehicleWasRandom_0094d6d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d6d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c f0 af 00 00 00 00 00`

**Decoded Value:** `00aff05c`

### C-like Declaration

```c
// Global Variable: PTR_StoreVehicleWasRandom_0094d6d8
// Address:  0x94d6d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c f0 af 00 00 00 00 00
// Decoded value:   00aff05c

pointer PTR_StoreVehicleWasRandom_0094d6d8 = 00aff05c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2d94` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0298` | FUN_004f0008 | — | READ | No |
| `0x4f6dbc` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f7224` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6ec0` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f71d0` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff05c` | — | — | — | DATA | No |
