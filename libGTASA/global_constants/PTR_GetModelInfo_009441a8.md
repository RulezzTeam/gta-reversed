# Global `PTR_GetModelInfo_009441a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9441a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 9c 7f 00 00 00 00 00`

**Decoded Value:** `007f9c80`

### C-like Declaration

```c
// Global Variable: PTR_GetModelInfo_009441a8
// Address:  0x9441a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 9c 7f 00 00 00 00 00
// Decoded value:   007f9c80

pointer PTR_GetModelInfo_009441a8 = 007f9c80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3261f4` | CVisibilityPlugins::GetModelInfo | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f9c80` | CVisibilityPlugins::GetModelInfo | — | — | DATA | No |
