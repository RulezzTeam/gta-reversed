# Global `PTR_Initialise_00946808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 95 7f 00 00 00 00 00`

**Decoded Value:** `007f954c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00946808
// Address:  0x946808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 95 7f 00 00 00 00 00
// Decoded value:   007f954c

pointer PTR_Initialise_00946808 = 007f954c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aeb4` | CVisibilityPlugins::Initialise | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f954c` | CVisibilityPlugins::Initialise | — | — | DATA | No |
