# Global `PTR_Init_0093ea98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ea98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 fd 5f 00 00 00 00 00`

**Decoded Value:** `005ffd78`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093ea98
// Address:  0x93ea98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 fd 5f 00 00 00 00 00
// Decoded value:   005ffd78

pointer PTR_Init_0093ea98 = 005ffd78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b3d4` | SurfaceInfos_c::Init | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ffd78` | SurfaceInfos_c::Init | — | — | DATA | No |
