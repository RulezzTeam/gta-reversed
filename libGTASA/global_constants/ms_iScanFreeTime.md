# Global `ms_iScanFreeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a74` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:1138

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `a0 86 01 00`

**Decoded Value:** `0x186a0`

### C-like Declaration

```c
// Global Variable: ms_iScanFreeTime
// Address:  0x860a74
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:1138

// Raw bytes (hex): a0 86 01 00
// Decoded value:   0x186a0

int ms_iScanFreeTime = 0x186a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb40` | — | — | DATA | No |
| `0x74f6c4` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | READ | No |
