# Global `PTR_RpHAnimKeyFrameStreamGetSize_0094fee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 6e 35 00 00 00 00 00`

**Decoded Value:** `00356eec`

### C-like Declaration

```c
// Global Variable: PTR_RpHAnimKeyFrameStreamGetSize_0094fee0
// Address:  0x94fee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 6e 35 00 00 00 00 00
// Decoded value:   00356eec

pointer PTR_RpHAnimKeyFrameStreamGetSize_0094fee0 = 00356eec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a3c8` | RpAnimBlendPluginAttach | — | READ | No |
| `0x354c80` | HAnimOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x356eec` | RpHAnimKeyFrameStreamGetSize | — | — | DATA | No |
