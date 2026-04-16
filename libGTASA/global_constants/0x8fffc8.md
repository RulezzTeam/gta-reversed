# Global `0x8fffc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8fffc8` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `cc ea e5 ff`

**Decoded Value:** `0xffe5eacc`

### C-like Declaration

```c
// Global Variable: 0x8fffc8
// Address:  0x8fffc8
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): cc ea e5 ff
// Decoded value:   0xffe5eacc

dword 0x8fffc8 = 0xffe5eacc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75ea94` | CTaskSimpleHoldEntity::DropEntity | — | — | DATA | No |
