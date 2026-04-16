# Global `PTR_IsGlass_00940100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 1b 60 00 00 00 00 00`

**Decoded Value:** `00601bdc`

### C-like Declaration

```c
// Global Variable: PTR_IsGlass_00940100
// Address:  0x940100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 1b 60 00 00 00 00 00
// Decoded value:   00601bdc

pointer PTR_IsGlass_00940100 = 00601bdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e0a4` | SurfaceInfos_c::IsGlass | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601bdc` | SurfaceInfos_c::IsGlass | — | — | DATA | No |
