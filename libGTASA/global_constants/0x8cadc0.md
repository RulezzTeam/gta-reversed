# Global `0x8cadc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8cadc0` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `b4 c5 cc ff`

**Decoded Value:** `0xffccc5b4`

### C-like Declaration

```c
// Global Variable: 0x8cadc0
// Address:  0x8cadc0
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): b4 c5 cc ff
// Decoded value:   0xffccc5b4

dword 0x8cadc0 = 0xffccc5b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 0 | **Outgoing:** 1

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x597374` | CAEWaveDecoder::~CAEWaveDecoder | — | — | DATA | No |
