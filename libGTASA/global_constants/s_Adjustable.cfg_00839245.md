# Global `s_Adjustable.cfg_00839245`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839245` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 64 6a 75 73 74 61 62 6c 65 2e 63 66 67 00`

**Decoded Value:** `Adjustable.cfg`

### C-like Declaration

```c
// Global Variable: s_Adjustable.cfg_00839245
// Address:  0x839245
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 64 6a 75 73 74 61 62 6c 65 2e 63 66 67 00
// Decoded value:   Adjustable.cfg

const char* s_Adjustable.cfg_00839245 = "Adjustable.cfg";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x440b28` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | PARAM | No |
| `0x440b44` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | PARAM | No |
| `0x43f92c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | PARAM | No |
| `0x440208` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | PARAM | No |
| `0x46c8a4` | CTouchInterface::LoadTouchControls | CTouchInterface | PARAM | No |
