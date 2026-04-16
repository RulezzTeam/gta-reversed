# Global `s_SCALE_SMALL_00839337`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839337` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 43 41 4c 45 5f 53 4d 41 4c 4c 00`

**Decoded Value:** `SCALE_SMALL`

### C-like Declaration

```c
// Global Variable: s_SCALE_SMALL_00839337
// Address:  0x839337
// Type:     string
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 43 41 4c 45 5f 53 4d 41 4c 4c 00
// Decoded value:   SCALE_SMALL

const char* s_SCALE_SMALL_00839337 = "SCALE_SMALL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x440038` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | READ | No |
| `0x46c3c4` | CTouchInterface::LoadFromFile | CTouchInterface | PARAM | No |
| `0x46c60c` | CTouchInterface::LoadFromFile | CTouchInterface | PARAM | No |
