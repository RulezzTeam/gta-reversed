# Global `PTR_CantSprintOn_0093fff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fff8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 1c 60 00 00 00 00 00`

**Decoded Value:** `00601c68`

### C-like Declaration

```c
// Global Variable: PTR_CantSprintOn_0093fff8
// Address:  0x93fff8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 1c 60 00 00 00 00 00
// Decoded value:   00601c68

pointer PTR_CantSprintOn_0093fff8 = 00601c68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31de94` | SurfaceInfos_c::CantSprintOn | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601c68` | SurfaceInfos_c::CantSprintOn | — | — | DATA | No |
