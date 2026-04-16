# Global `bAircraftCarrierSamSiteDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e54` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Object.h:171

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bAircraftCarrierSamSiteDisabled
// Address:  0x989e54
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Object.h:171

// Raw bytes (hex): 01
// Decoded value:   True

bool bAircraftCarrierSamSiteDisabled = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b28` | — | — | DATA | No |
| `0x50a8bc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x4efdf4` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x63d694` | CObject::ProcessSamSiteBehaviour | CObject | READ | No |
