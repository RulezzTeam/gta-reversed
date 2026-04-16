# Global `PTR_GetFrictionEffect_00948030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 1b 60 00 00 00 00 00`

**Decoded Value:** `00601b14`

### C-like Declaration

```c
// Global Variable: PTR_GetFrictionEffect_00948030
// Address:  0x948030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 1b 60 00 00 00 00 00
// Decoded value:   00601b14

pointer PTR_GetFrictionEffect_00948030 = 00601b14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32df04` | SurfaceInfos_c::GetFrictionEffect | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601b14` | SurfaceInfos_c::GetFrictionEffect | — | — | DATA | No |
