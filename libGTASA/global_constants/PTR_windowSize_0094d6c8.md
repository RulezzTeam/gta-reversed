# Global `PTR_windowSize_0094d6c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d6c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dc54`

### C-like Declaration

```c
// Global Variable: PTR_windowSize_0094d6c8
// Address:  0x94d6c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 dc 95 00 00 00 00 00
// Decoded value:   0095dc54

pointer PTR_windowSize_0094d6c8 = 0095dc54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4200fc` | AND_PlayMovie | — | READ | No |
| `0x4201d4` | AND_PlayMovie | — | READ | No |
| `0x41fe98` | OS_MoviePlay | — | READ | No |
| `0x41ff28` | OS_MoviePlay | — | READ | No |
| `0x4369ac` | ButtonContainer<3>::Update | ButtonContainer<3> | READ | No |
| `0x436bd8` | ButtonContainer<100>::Update | ButtonContainer<100> | READ | No |
| `0x436e30` | ButtonContainer<16>::Update | ButtonContainer<16> | READ | No |
| `0x41f2f8` | NVEventAppMain | — | READ | No |
| `0x41e0cc` | OS_ScreenGetHeight | — | READ | No |
| `0x41e0bc` | OS_ScreenGetWidth | — | READ | No |
| `0x41e924` | ProcessEvents | — | READ | No |
| `0x41e870` | ProcessEvents | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dc54` | — | — | — | DATA | No |
