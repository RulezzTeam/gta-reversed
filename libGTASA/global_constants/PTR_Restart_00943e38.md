# Global `PTR_Restart_00943e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943e38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 b1 59 00 00 00 00 00`

**Decoded Value:** `0059b170`

### C-like Declaration

```c
// Global Variable: PTR_Restart_00943e38
// Address:  0x943e38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 b1 59 00 00 00 00 00
// Decoded value:   0059b170

pointer PTR_Restart_00943e38 = 0059b170;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325b14` | CAudioEngine::Restart | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b170` | CAudioEngine::Restart | — | — | DATA | No |
