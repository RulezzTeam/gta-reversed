# Global `PTR_~CAESmoothFadeThread_009515d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9515d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 2c 58 00 00 00 00 00`

**Decoded Value:** `00582c8c`

### C-like Declaration

```c
// Global Variable: PTR_~CAESmoothFadeThread_009515d8
// Address:  0x9515d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 2c 58 00 00 00 00 00
// Decoded value:   00582c8c

pointer PTR_~CAESmoothFadeThread_009515d8 = 00582c8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x334650` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x582c8c` | CAESmoothFadeThread::~CAESmoothFadeThread | — | — | DATA | No |
