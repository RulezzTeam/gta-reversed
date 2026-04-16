# Global `s_SCALE_LARGER_00839311`

| Property | Value |
| -------- | ----- |
| **Address** | `0x839311` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 43 41 4c 45 5f 4c 41 52 47 45 52 00`

**Decoded Value:** `SCALE_LARGER`

### C-like Declaration

```c
// Global Variable: s_SCALE_LARGER_00839311
// Address:  0x839311
// Type:     string
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 43 41 4c 45 5f 4c 41 52 47 45 52 00
// Decoded value:   SCALE_LARGER

const char* s_SCALE_LARGER_00839311 = "SCALE_LARGER";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43fecc` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | READ | No |
| `0x46c400` | CTouchInterface::LoadFromFile | CTouchInterface | PARAM | No |
| `0x46c4e0` | CTouchInterface::LoadFromFile | CTouchInterface | PARAM | No |
