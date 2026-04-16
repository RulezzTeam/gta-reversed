# Global `ms_nUseClimbing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdd8` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGangs.h:153

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: ms_nUseClimbing
// Address:  0x98cdd8
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskGangs.h:153

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

dword ms_nUseClimbing = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b700` | — | — | DATA | No |
| `0x553cfc` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | READ | No |
