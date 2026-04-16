# Global `s_playerhi_008140b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8140b2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6c 61 79 65 72 68 69 00`

**Decoded Value:** `playerhi`

### C-like Declaration

```c
// Global Variable: s_playerhi_008140b2
// Address:  0x8140b2
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6c 61 79 65 72 68 69 00
// Decoded value:   playerhi

const char* s_playerhi_008140b2 = "playerhi";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b6f4` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x643874` | CClothesBuilder::GetClothesTexture | CClothesBuilder | PARAM | No |
| `0x387b30` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | PARAM | No |
