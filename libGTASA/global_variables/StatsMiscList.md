# Global `StatsMiscList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986942` |
| **Type** | `sStatStruct[13]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 78 bytes |

## Comments

**EOL Comment:** StatsDisplayList.h:313

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 01 01 00 40 01 00 01 01 00 86 00 00 01 00 00 88 00 00 01 00 00 89 00 00 00 00 00 8a 00 00 01 00 00 46 01 00 01 01 00 47 01 00 01 01 00 c3 00 00 00 00 00 c4 00 00 00 00 00 c5 00 00 00 00 00 c6 00 00 00 00 00 9d ff 00 00 00 00`

### C-like Declaration

```c
// Global Variable: StatsMiscList
// Address:  0x986942
// Type:     sStatStruct[13]
// Size:     78 bytes
// Section:  .data
// Initialized: Yes
// Comment:  StatsDisplayList.h:313

// Raw bytes (hex): 00 00 00 01 01 00 40 01 00 01 01 00 86 00 00 01 00 00 88 00 00 01 00 00 89 00 00 00 00 00 8a 00 00 01 00 00 46 01 00 01 01 00 47 01 00 01 01 00 c3 00 00 00 00 00 c4 00 00 00 00 00 c5 00 00 00 00 00 c6 00 00 00 00 00 9d ff 00 00 00 00

sStatStruct[13] StatsMiscList = 0x0000000101004001;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e78` | — | — | DATA | No |
| `0x5fc030` | CStats::ConstructStatLine | CStats | READ | No |
