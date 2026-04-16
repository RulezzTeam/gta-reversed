# Global `PTR_detailTextures_0094a020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aa70`

### C-like Declaration

```c
// Global Variable: PTR_detailTextures_0094a020
// Address:  0x94a020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 aa 99 00 00 00 00 00
// Decoded value:   0099aa70

pointer PTR_detailTextures_0094a020 = 0099aa70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332424` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | READ | No |
| `0x341880` | HandleTextureEnhancements | — | READ | No |
| `0x38757c` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | READ | No |
| `0x387878` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aa70` | — | — | — | DATA | No |
