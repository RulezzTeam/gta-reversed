# Global `PTR_IsWater_009420c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9420c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 1b 60 00 00 00 00 00`

**Decoded Value:** `00601b8c`

### C-like Declaration

```c
// Global Variable: PTR_IsWater_009420c0
// Address:  0x9420c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 1b 60 00 00 00 00 00
// Decoded value:   00601b8c

pointer PTR_IsWater_009420c0 = 00601b8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322024` | SurfaceInfos_c::IsWater | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601b8c` | SurfaceInfos_c::IsWater | — | — | DATA | No |
