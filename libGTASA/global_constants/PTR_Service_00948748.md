# Global `PTR_Service_00948748`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948748` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 a9 59 00 00 00 00 00`

**Decoded Value:** `0059a900`

### C-like Declaration

```c
// Global Variable: PTR_Service_00948748
// Address:  0x948748
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 a9 59 00 00 00 00 00
// Decoded value:   0059a900

pointer PTR_Service_00948748 = 0059a900;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ed34` | CAudioEngine::Service | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59a900` | CAudioEngine::Service | — | — | DATA | No |
