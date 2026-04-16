# Global `PTR_bAllowEmergencyServicesToBeCreated_0094db28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebfc`

### C-like Declaration

```c
// Global Variable: PTR_bAllowEmergencyServicesToBeCreated_0094db28
// Address:  0x94db28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc eb 95 00 00 00 00 00
// Decoded value:   0095ebfc

pointer PTR_bAllowEmergencyServicesToBeCreated_0094db28 = 0095ebfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67bdc8` | CPools::Load | CPools | READ | No |
| `0x67a97c` | SaveSomeStaticSettings | — | READ | No |
| `0x67ab50` | CPools::Save | CPools | READ | No |
| `0x67a9d8` | LoadSomeStaticSettings | — | READ | No |
| `0x4aab8c` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4aac98` | CCarCtrl::ReInit | CCarCtrl | READ | No |
| `0x5293d8` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x4ada94` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebfc` | — | — | — | DATA | No |
