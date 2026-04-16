# Global `s_TIMECYC.DAT_00859bd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859bd8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 49 4d 45 43 59 43 2e 44 41 54 00`

**Decoded Value:** `TIMECYC.DAT`

### C-like Declaration

```c
// Global Variable: s_TIMECYC.DAT_00859bd8
// Address:  0x859bd8
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 49 4d 45 43 59 43 2e 44 41 54 00
// Decoded value:   TIMECYC.DAT

const char* s_TIMECYC.DAT_00859bd8 = "TIMECYC.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65d4ec` | CTimeCycle::Initialise | CTimeCycle | PARAM | No |
