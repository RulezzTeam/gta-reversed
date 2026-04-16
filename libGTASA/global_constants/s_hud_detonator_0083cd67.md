# Global `s_hud_detonator_0083cd67`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cd67` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 64 65 74 6f 6e 61 74 6f 72 00`

**Decoded Value:** `hud_detonator`

### C-like Declaration

```c
// Global Variable: s_hud_detonator_0083cd67
// Address:  0x83cd67
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 64 65 74 6f 6e 61 74 6f 72 00
// Decoded value:   hud_detonator

const char* s_hud_detonator_0083cd67 = "hud_detonator";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x470cb0` | CTouchInterface::DrawHelpIcon | CTouchInterface | PARAM | No |
| `0x46ca70` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
| `0x9272d0` | — | — | DATA | No |
