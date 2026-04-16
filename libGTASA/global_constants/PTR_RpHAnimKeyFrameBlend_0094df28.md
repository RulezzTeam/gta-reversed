# Global `PTR_RpHAnimKeyFrameBlend_0094df28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 69 35 00 00 00 00 00`

**Decoded Value:** `0035694c`

### C-like Declaration

```c
// Global Variable: PTR_RpHAnimKeyFrameBlend_0094df28
// Address:  0x94df28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 69 35 00 00 00 00 00
// Decoded value:   0035694c

pointer PTR_RpHAnimKeyFrameBlend_0094df28 = 0035694c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a380` | RpAnimBlendPluginAttach | — | READ | No |
| `0x354c38` | HAnimOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x35694c` | RpHAnimKeyFrameBlend | — | — | DATA | No |
