# Global `PTR_AndroidEGLContext_0094fc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 4e 9b 00 00 00 00 00`

**Decoded Value:** `009b4e88`

### C-like Declaration

```c
// Global Variable: PTR_AndroidEGLContext_0094fc00
// Address:  0x94fc00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 4e 9b 00 00 00 00 00
// Decoded value:   009b4e88

pointer PTR_AndroidEGLContext_0094fc00 = 009b4e88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41f100` | NVEventAppMain | — | READ | No |
| `0x41e0f8` | OS_ThreadMakeCurrent | — | READ | No |
| `0x41e22c` | OS_ThreadUnmakeCurrent | — | READ | No |
| `0x41e4c0` | initGraphics | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4e88` | — | — | — | DATA | No |
