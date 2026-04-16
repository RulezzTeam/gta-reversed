# Global `PTR_keepingCPU_00950848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 01 99 00 00 00 00 00`

**Decoded Value:** `00990118`

### C-like Declaration

```c
// Global Variable: PTR_keepingCPU_00950848
// Address:  0x950848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 01 99 00 00 00 00 00
// Decoded value:   00990118

pointer PTR_keepingCPU_00950848 = 00990118;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33fd24` | RwRasterSetKeepCPU | — | READ | No |
| `0x33fe88` | _rwOpenGLRasterCreate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990118` | — | — | — | DATA | No |
