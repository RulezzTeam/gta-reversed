# Global `PTR_forceLinearFilteringMatTexturesCB_0094bf08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 5c 7f 00 00 00 00 00`

**Decoded Value:** `007f5c48`

### C-like Declaration

```c
// Global Variable: PTR_forceLinearFilteringMatTexturesCB_0094bf08
// Address:  0x94bf08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 5c 7f 00 00 00 00 00
// Decoded value:   007f5c48

pointer PTR_forceLinearFilteringMatTexturesCB_0094bf08 = 007f5c48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f5c6c` | SetFilterModeOnAtomicsTextures | — | READ | No |
| `0x7f5c9c` | forceLinearFilteringAtomicsCB | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5c48` | forceLinearFilteringMatTexturesCB | — | — | DATA | No |
