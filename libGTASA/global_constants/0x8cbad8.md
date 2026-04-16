# Global `0x8cbad8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8cbad8` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `10 00 cd ff`

**Decoded Value:** `0xffcd0010`

### C-like Declaration

```c
// Global Variable: 0x8cbad8
// Address:  0x8cbad8
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): 10 00 cd ff
// Decoded value:   0xffcd0010

dword 0x8cbad8 = 0xffcd0010;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59bae8` | CAudioEngine::StartLoadingTune | — | — | DATA | No |
