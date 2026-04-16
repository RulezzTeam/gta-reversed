# Global `PTR_Load_00943ec8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ec8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 e5 67 00 00 00 00 00`

**Decoded Value:** `0067e500`

### C-like Declaration

```c
// Global Variable: PTR_Load_00943ec8
// Address:  0x943ec8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 e5 67 00 00 00 00 00
// Decoded value:   0067e500

pointer PTR_Load_00943ec8 = 0067e500;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325c34` | CTheScripts::Load | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67e500` | CTheScripts::Load | — | — | DATA | No |
