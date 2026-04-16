# Global `PTR_IsAudioConcrete_00940580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 1d 60 00 00 00 00 00`

**Decoded Value:** `00601d80`

### C-like Declaration

```c
// Global Variable: PTR_IsAudioConcrete_00940580
// Address:  0x940580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 1d 60 00 00 00 00 00
// Decoded value:   00601d80

pointer PTR_IsAudioConcrete_00940580 = 00601d80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e9a4` | SurfaceInfos_c::IsAudioConcrete | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601d80` | SurfaceInfos_c::IsAudioConcrete | — | — | DATA | No |
