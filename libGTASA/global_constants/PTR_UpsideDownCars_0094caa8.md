# Global `PTR_UpsideDownCars_0094caa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94caa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 5e af 00 00 00 00 00`

**Decoded Value:** `00af5ecc`

### C-like Declaration

```c
// Global Variable: PTR_UpsideDownCars_0094caa8
// Address:  0x94caa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 5e af 00 00 00 00 00
// Decoded value:   00af5ecc

pointer PTR_UpsideDownCars_0094caa8 = 00af5ecc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3b24` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f2bd8` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f029c` | FUN_004f0008 | — | READ | No |
| `0x50e874` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50e84c` | CRunningScript::ProcessCommands400To499 | CRunningScript | READ | No |
| `0x50e3c8` | CRunningScript::ProcessCommands300To399 | CRunningScript | READ | No |
| `0x704e84` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf5ecc` | — | — | — | DATA | No |
