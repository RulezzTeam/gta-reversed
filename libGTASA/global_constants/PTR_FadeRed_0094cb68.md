# Global `PTR_FadeRed_0094cb68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 7f dc 00 00 00 00 00`

**Decoded Value:** `00dc7f0c`

### C-like Declaration

```c
// Global Variable: PTR_FadeRed_0094cb68
// Address:  0x94cb68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 7f dc 00 00 00 00 00
// Decoded value:   00dc7f0c

pointer PTR_FadeRed_0094cb68 = 00dc7f0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7fe4` | DoFade | — | READ | No |
| `0x5bf258` | CCamera::SetFadeColour | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7f0c` | — | — | — | DATA | No |
