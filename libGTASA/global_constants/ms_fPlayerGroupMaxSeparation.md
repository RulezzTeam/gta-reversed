# Global `ms_fPlayerGroupMaxSeparation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d670` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedGroup.h:24

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 f0 42`

**Decoded Value:** `120`

### C-like Declaration

```c
// Global Variable: ms_fPlayerGroupMaxSeparation
// Address:  0x85d670
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedGroup.h:24

// Raw bytes (hex): 00 00 f0 42
// Decoded value:   120

float ms_fPlayerGroupMaxSeparation = 120;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa60` | — | — | DATA | No |
| `0x4f00f4` | FUN_004f0008 | — | READ | No |
| `0x6c8218` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | READ | No |
