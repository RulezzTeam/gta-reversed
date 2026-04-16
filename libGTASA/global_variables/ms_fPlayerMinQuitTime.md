# Global `ms_fPlayerMinQuitTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdd4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:127

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 fa 43`

**Decoded Value:** `500`

### C-like Declaration

```c
// Global Variable: ms_fPlayerMinQuitTime
// Address:  0x98cdd4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskCarUtils.h:127

// Raw bytes (hex): 00 00 fa 43
// Decoded value:   500

float ms_fPlayerMinQuitTime = 500;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bdc0` | — | — | DATA | No |
| `0x7193f0` | CCarEnterExit::IsPlayerToQuitCarEnter | CCarEnterExit | READ | No |
