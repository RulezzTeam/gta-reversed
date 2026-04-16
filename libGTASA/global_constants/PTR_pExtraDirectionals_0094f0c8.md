# Global `PTR_pExtraDirectionals_0094f0c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 82 e2 00 00 00 00 00`

**Decoded Value:** `00e282c0`

### C-like Declaration

```c
// Global Variable: PTR_pExtraDirectionals_0094f0c8
// Address:  0x94f0c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 82 e2 00 00 00 00 00
// Decoded value:   00e282c0

pointer PTR_pExtraDirectionals_0094f0c8 = 00e282c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65bedc` | LightsCreate | — | READ | No |
| `0x7f60c4` | LightsDestroy | — | READ | No |
| `0x7f626c` | AddAnExtraDirectionalLight | — | READ | No |
| `0x7f6304` | RemoveExtraDirectionalLights | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe282c0` | — | — | — | DATA | No |
