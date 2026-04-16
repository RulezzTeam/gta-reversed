# Global `INT123_pnts`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95c0f8` |
| **Type** | `double *[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** tabinit.c:45

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 3e 9b 00 00 00 00 00 c0 3e 9b 00 00 00 00 00 00 3f 9b 00 00 00 00 00 20 3f 9b 00 00 00 00 00 30 3f 9b 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: INT123_pnts
// Address:  0x95c0f8
// Type:     double *[5]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  tabinit.c:45

// Raw bytes (hex): 40 3e 9b 00 00 00 00 00 c0 3e 9b 00 00 00 00 00 00 3f 9b 00 00 00 00 00 20 3f 9b 00 00 00 00 00 30 3f 9b 00 00 00 00 00

double *[5] INT123_pnts = 0x403e9b0000000000;  // hex init hint (raw bytes)
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `INT123_dct64_0x3cdd94` | **Qualified:** `INT123_dct64`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d948` | — | — | DATA | No |
| `0x3db4f8` | INT123_prepare_decode_tables | — | READ | No |
| `0x3cdea0` | INT123_dct64 | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b3e40` | — | — | — | DATA | No |
