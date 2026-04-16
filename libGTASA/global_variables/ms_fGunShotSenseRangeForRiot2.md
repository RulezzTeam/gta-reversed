# Global `ms_fGunShotSenseRangeForRiot2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f944` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Events.h:261

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 bf`

**Decoded Value:** `-1`

### C-like Declaration

```c
// Global Variable: ms_fGunShotSenseRangeForRiot2
// Address:  0x95f944
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Events.h:261

// Raw bytes (hex): 00 00 80 bf
// Decoded value:   -1

float ms_fGunShotSenseRangeForRiot2 = -1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6c8` | — | — | DATA | No |
| `0x542b70` | CEventGunShot::AffectsPed | CEventGunShot | READ | No |
| `0x4f0320` | FUN_004f0008 | — | WRITE | No |
| `0x508a4c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
