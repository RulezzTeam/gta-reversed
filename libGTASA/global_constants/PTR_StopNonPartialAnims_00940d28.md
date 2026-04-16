# Global `PTR_StopNonPartialAnims_00940d28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940d28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 72 69 00 00 00 00 00`

**Decoded Value:** `0069721c`

### C-like Declaration

```c
// Global Variable: PTR_StopNonPartialAnims_00940d28
// Address:  0x940d28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 72 69 00 00 00 00 00
// Decoded value:   0069721c

pointer PTR_StopNonPartialAnims_00940d28 = 0069721c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f8f4` | CPed::StopNonPartialAnims | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69721c` | CPed::StopNonPartialAnims | — | — | DATA | No |
