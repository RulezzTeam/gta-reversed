# Global `PTR_EnableEffectsLoading_00948990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c b3 59 00 00 00 00 00`

**Decoded Value:** `0059b34c`

### C-like Declaration

```c
// Global Variable: PTR_EnableEffectsLoading_00948990
// Address:  0x948990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c b3 59 00 00 00 00 00
// Decoded value:   0059b34c

pointer PTR_EnableEffectsLoading_00948990 = 0059b34c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f1c4` | CAudioEngine::EnableEffectsLoading | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b34c` | CAudioEngine::EnableEffectsLoading | — | — | DATA | No |
