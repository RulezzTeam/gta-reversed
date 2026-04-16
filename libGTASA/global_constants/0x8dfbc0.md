# Global `0x8dfbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8dfbc0` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `d0 0c da ff`

**Decoded Value:** `0xffda0cd0`

### C-like Declaration

```c
// Global Variable: 0x8dfbc0
// Address:  0x8dfbc0
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): d0 0c da ff
// Decoded value:   0xffda0cd0

dword 0x8dfbc0 = 0xffda0cd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x680890` | CStats::Load | — | — | DATA | No |
