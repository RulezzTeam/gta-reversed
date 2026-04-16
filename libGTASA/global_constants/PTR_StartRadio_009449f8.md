# Global `PTR_StartRadio_009449f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9449f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 b4 59 00 00 00 00 00`

**Decoded Value:** `0059b418`

### C-like Declaration

```c
// Global Variable: PTR_StartRadio_009449f8
// Address:  0x9449f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 b4 59 00 00 00 00 00
// Decoded value:   0059b418

pointer PTR_StartRadio_009449f8 = 0059b418;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327294` | CAudioEngine::StartRadio | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b418` | CAudioEngine::StartRadio | — | — | DATA | No |
