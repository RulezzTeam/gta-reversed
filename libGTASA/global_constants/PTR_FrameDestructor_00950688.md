# Global `PTR_FrameDestructor_00950688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950688` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 94 7f 00 00 00 00 00`

**Decoded Value:** `007f942c`

### C-like Declaration

```c
// Global Variable: PTR_FrameDestructor_00950688
// Address:  0x950688
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 94 7f 00 00 00 00 00
// Decoded value:   007f942c

pointer PTR_FrameDestructor_00950688 = 007f942c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f94d4` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f942c` | CVisibilityPlugins::FrameDestructor | — | — | DATA | No |
