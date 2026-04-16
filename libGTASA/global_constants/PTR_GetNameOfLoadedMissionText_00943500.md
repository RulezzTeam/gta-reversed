# Global `PTR_GetNameOfLoadedMissionText_00943500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 df 76 00 00 00 00 00`

**Decoded Value:** `0076dfd4`

### C-like Declaration

```c
// Global Variable: PTR_GetNameOfLoadedMissionText_00943500
// Address:  0x943500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 df 76 00 00 00 00 00
// Decoded value:   0076dfd4

pointer PTR_GetNameOfLoadedMissionText_00943500 = 0076dfd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3248a4` | CText::GetNameOfLoadedMissionText | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76dfd4` | CText::GetNameOfLoadedMissionText | — | — | DATA | No |
