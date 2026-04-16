# Global `PTR_Find_00924db8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924db8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e8 71 43 00 00 00 00 00`

**Decoded Value:** `004371e8`

### C-like Declaration

```c
// Global Variable: PTR_Find_00924db8
// Address:  0x924db8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e8 71 43 00 00 00 00 00
// Decoded value:   004371e8

pointer PTR_Find_00924db8 = 004371e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x426ce0` | ZIP_FileCreate | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4371e8` | APKFile::Find | — | — | DATA | No |
