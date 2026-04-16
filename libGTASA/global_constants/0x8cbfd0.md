# Global `0x8cbfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8cbfd0` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `74 27 cd ff`

**Decoded Value:** `0xffcd2774`

### C-like Declaration

```c
// Global Variable: 0x8cbfd0
// Address:  0x8cbfd0
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): 74 27 cd ff
// Decoded value:   0xffcd2774

dword 0x8cbfd0 = 0xffcd2774;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59e744` | CBugstarPC::Init | — | — | DATA | No |
