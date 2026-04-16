# Global `PTR_CreatesObjects_0093fe20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fe20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 1d 60 00 00 00 00 00`

**Decoded Value:** `00601d58`

### C-like Declaration

```c
// Global Variable: PTR_CreatesObjects_0093fe20
// Address:  0x93fe20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 1d 60 00 00 00 00 00
// Decoded value:   00601d58

pointer PTR_CreatesObjects_0093fe20 = 00601d58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dae4` | SurfaceInfos_c::CreatesObjects | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601d58` | SurfaceInfos_c::CreatesObjects | — | — | DATA | No |
