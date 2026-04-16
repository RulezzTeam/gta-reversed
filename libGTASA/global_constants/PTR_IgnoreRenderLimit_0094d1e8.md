# Global `PTR_IgnoreRenderLimit_0094d1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d1e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c d2 df 00 00 00 00 00`

**Decoded Value:** `00dfd26c`

### C-like Declaration

```c
// Global Variable: PTR_IgnoreRenderLimit_0094d1e8
// Address:  0x94d1e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c d2 df 00 00 00 00 00
// Decoded value:   00dfd26c

pointer PTR_IgnoreRenderLimit_0094d1e8 = 00dfd26c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e796c` | C3dMarkers::ForceRender | C3dMarkers | READ | No |
| `0x7e58a8` | C3dMarkers::Render | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfd26c` | — | — | — | DATA | No |
