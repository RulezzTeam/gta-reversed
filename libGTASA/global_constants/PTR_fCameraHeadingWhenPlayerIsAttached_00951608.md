# Global `PTR_fCameraHeadingWhenPlayerIsAttached_00951608`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951608` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3ac`

### C-like Declaration

```c
// Global Variable: PTR_fCameraHeadingWhenPlayerIsAttached_00951608
// Address:  0x951608
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac f3 af 00 00 00 00 00
// Decoded value:   00aff3ac

pointer PTR_fCameraHeadingWhenPlayerIsAttached_00951608 = 00aff3ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3f58` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a42a8` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x4f2f00` | CTheScripts::Init | CTheScripts | READ | No |
| `0x5024a4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4f0018` | FUN_004f0008 | — | READ | No |
| `0x5a6150` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3ac` | — | — | — | DATA | No |
