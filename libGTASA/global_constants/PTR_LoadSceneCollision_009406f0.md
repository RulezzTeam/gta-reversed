# Global `PTR_LoadSceneCollision_009406f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9406f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 76 49 00 00 00 00 00`

**Decoded Value:** `0049769c`

### C-like Declaration

```c
// Global Variable: PTR_LoadSceneCollision_009406f0
// Address:  0x9406f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 76 49 00 00 00 00 00
// Decoded value:   0049769c

pointer PTR_LoadSceneCollision_009406f0 = 0049769c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ec84` | CStreaming::LoadSceneCollision | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x49769c` | CStreaming::LoadSceneCollision | — | — | DATA | No |
