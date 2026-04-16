# Global `s_HUD_SAV_008391cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8391cc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 55 44 5f 53 41 56 00`

**Decoded Value:** `HUD_SAV`

### C-like Declaration

```c
// Global Variable: s_HUD_SAV_008391cc
// Address:  0x8391cc
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 55 44 5f 53 41 56 00
// Decoded value:   HUD_SAV

const char* s_HUD_SAV_008391cc = "HUD_SAV";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x441570` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
| `0x441634` | CAdjustableHUD::Draw | CAdjustableHUD | PARAM | No |
