# Global `PTR_OS_ScreenSwapBuffers_0093f028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 e2 41 00 00 00 00 00`

**Decoded Value:** `0041e2a4`

### C-like Declaration

```c
// Global Variable: PTR_OS_ScreenSwapBuffers_0093f028
// Address:  0x93f028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 e2 41 00 00 00 00 00
// Decoded value:   0041e2a4

pointer PTR_OS_ScreenSwapBuffers_0093f028 = 0041e2a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bef4` | OS_ScreenSwapBuffers | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41e2a4` | OS_ScreenSwapBuffers | — | — | DATA | No |
