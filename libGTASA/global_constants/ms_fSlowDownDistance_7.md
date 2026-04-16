# Global `ms_fSlowDownDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860aa8` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:1739

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 a0 40`

**Decoded Value:** `5`

### C-like Declaration

```c
// Global Variable: ms_fSlowDownDistance
// Address:  0x860aa8
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:1739

// Raw bytes (hex): 00 00 a0 40
// Decoded value:   5

float ms_fSlowDownDistance = 5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f7a0` | — | — | DATA | No |
| `0x500f9c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
