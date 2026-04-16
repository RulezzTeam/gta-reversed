# Global `PTR_GetAdhesiveLimit_0093fc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fc70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 1e 60 00 00 00 00 00`

**Decoded Value:** `00601e34`

### C-like Declaration

```c
// Global Variable: PTR_GetAdhesiveLimit_0093fc70
// Address:  0x93fc70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 1e 60 00 00 00 00 00
// Decoded value:   00601e34

pointer PTR_GetAdhesiveLimit_0093fc70 = 00601e34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d784` | SurfaceInfos_c::GetAdhesiveLimit | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601e34` | SurfaceInfos_c::GetAdhesiveLimit | — | — | DATA | No |
