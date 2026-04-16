# Global `PTR_SetGunFlashAlpha_00948898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948898` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 bd 69 00 00 00 00 00`

**Decoded Value:** `0069bd58`

### C-like Declaration

```c
// Global Variable: PTR_SetGunFlashAlpha_00948898
// Address:  0x948898
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 bd 69 00 00 00 00 00
// Decoded value:   0069bd58

pointer PTR_SetGunFlashAlpha_00948898 = 0069bd58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32efd4` | CPed::SetGunFlashAlpha | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69bd58` | CPed::SetGunFlashAlpha | — | — | DATA | No |
