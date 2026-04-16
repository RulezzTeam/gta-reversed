# Global `PTR_IsAudioTile_00942658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942658` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 1e 60 00 00 00 00 00`

**Decoded Value:** `00601e20`

### C-like Declaration

```c
// Global Variable: PTR_IsAudioTile_00942658
// Address:  0x942658
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 1e 60 00 00 00 00 00
// Decoded value:   00601e20

pointer PTR_IsAudioTile_00942658 = 00601e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322b54` | SurfaceInfos_c::IsAudioTile | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601e20` | SurfaceInfos_c::IsAudioTile | — | — | DATA | No |
