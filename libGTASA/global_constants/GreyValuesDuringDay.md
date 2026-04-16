# Global `GreyValuesDuringDay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85286c` |
| **Type** | `uint8[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TimeCycle.cpp:1153

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `1e 1e 1e 32 3c 3c 32 23`

**Decoded Value:** `2<<2#`

### C-like Declaration

```c
// Global Variable: GreyValuesDuringDay
// Address:  0x85286c
// Type:     uint8[8]
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TimeCycle.cpp:1153

// Raw bytes (hex): 1e 1e 1e 32 3c 3c 32 23
// Decoded value:   2<<2#

uint8[8] GreyValuesDuringDay = 2<<2#;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x603ad4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | DATA | No |
| `0x603ae4` | CTimeCycle::CalcColoursForPoint | CTimeCycle | DATA | No |
