# Global `bAllowEmergencyServicesToBeCreated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebfc` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** carctrl.h:148

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bAllowEmergencyServicesToBeCreated
// Address:  0x95ebfc
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  carctrl.h:148

// Raw bytes (hex): 01
// Decoded value:   True

bool bAllowEmergencyServicesToBeCreated = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db28` | — | — | DATA | No |
| `0x67bdc8` | CPools::Load | CPools | PARAM | No |
| `0x67a97c` | SaveSomeStaticSettings | — | PARAM | No |
| `0x67ab50` | CPools::Save | CPools | PARAM | No |
| `0x67a9d8` | LoadSomeStaticSettings | — | PARAM | No |
| `0x4aab9c` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4aaca0` | CCarCtrl::ReInit | CCarCtrl | WRITE | No |
| `0x529dd0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x4ada98` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
