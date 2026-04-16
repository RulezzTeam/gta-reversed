# Global `PTR_GetUserValue_00942230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 9d 7f 00 00 00 00 00`

**Decoded Value:** `007f9d98`

### C-like Declaration

```c
// Global Variable: PTR_GetUserValue_00942230
// Address:  0x942230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 9d 7f 00 00 00 00 00
// Decoded value:   007f9d98

pointer PTR_GetUserValue_00942230 = 007f9d98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322304` | CVisibilityPlugins::GetUserValue | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f9d98` | CVisibilityPlugins::GetUserValue | — | — | DATA | No |
