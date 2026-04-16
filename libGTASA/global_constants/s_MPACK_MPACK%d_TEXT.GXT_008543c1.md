# Global `s_MPACK//MPACK%d//TEXT.GXT_008543c1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8543c1` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4d 50 41 43 4b 2f 2f 4d 50 41 43 4b 25 64 2f 2f 54 45 58 54 2e 47 58 54 00`

**Decoded Value:** `MPACK//MPACK%d//TEXT.GXT`

### C-like Declaration

```c
// Global Variable: s_MPACK//MPACK%d//TEXT.GXT_008543c1
// Address:  0x8543c1
// Type:     string
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4d 50 41 43 4b 2f 2f 4d 50 41 43 4b 25 64 2f 2f 54 45 58 54 2e 47 58 54 00
// Decoded value:   MPACK//MPACK%d//TEXT.GXT

const char* s_MPACK//MPACK%d//TEXT.GXT_008543c1 = "MPACK//MPACK%d//TEXT.GXT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bde0` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | PARAM | No |
| `0x76dda4` | CText::LoadMissionPackText | CText | PARAM | No |
