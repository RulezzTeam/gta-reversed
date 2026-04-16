# Global `PTR_fCameraHeadingStepWhenPlayerIsAttached_0094c800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3b0`

### C-like Declaration

```c
// Global Variable: PTR_fCameraHeadingStepWhenPlayerIsAttached_0094c800
// Address:  0x94c800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 f3 af 00 00 00 00 00
// Decoded value:   00aff3b0

pointer PTR_fCameraHeadingStepWhenPlayerIsAttached_0094c800 = 00aff3b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a4284` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x4f2f0c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x502670` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5024bc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4f0020` | FUN_004f0008 | — | READ | No |
| `0x5a6138` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3b0` | — | — | — | DATA | No |
