# Global `PTR_Initialise_00941140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 86 65 00 00 00 00 00`

**Decoded Value:** `006586f4`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00941140
// Address:  0x941140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 86 65 00 00 00 00 00
// Decoded value:   006586f4

pointer PTR_Initialise_00941140 = 006586f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320124` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6586f4` | CAudioEngine::Initialise | — | — | DATA | No |
