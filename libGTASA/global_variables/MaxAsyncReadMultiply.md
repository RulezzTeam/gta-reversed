# Global `MaxAsyncReadMultiply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc40` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDFile.cpp:13

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: MaxAsyncReadMultiply
// Address:  0x95dc40
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDFile.cpp:13

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int MaxAsyncReadMultiply = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a400` | — | — | DATA | No |
| `0x41b464` | OS_FileSetAsyncReadMultiple | — | WRITE | No |
| `0x41b61c` | AND_FileUpdate | — | READ | No |
