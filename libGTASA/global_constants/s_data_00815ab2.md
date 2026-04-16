# Global `s_data_00815ab2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815ab2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 61 74 61 00`

**Decoded Value:** `data`

### C-like Declaration

```c
// Global Variable: s_data_00815ab2
// Address:  0x815ab2
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 61 74 61 00
// Decoded value:   data

const char* s_data_00815ab2 = "data";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x47b8f8` | CWidgetListShop::LoadFromFile | CWidgetListShop | PARAM | No |
| `0x451294` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | PARAM | No |
| `0x429ed4` | NVEventJNIInit | — | PARAM | No |
| `0x429fa0` | NVEventJNIInit | — | PARAM | No |
| `0x46c2c0` | CTouchInterface::LoadFromFile | CTouchInterface | PARAM | No |
