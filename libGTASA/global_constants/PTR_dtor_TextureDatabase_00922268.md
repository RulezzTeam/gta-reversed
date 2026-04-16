# Global `PTR_~TextureDatabase_00922268`

| Property | Value |
| -------- | ----- |
| **Address** | `0x922268` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `08 38 38 00 00 00 00 00`

**Decoded Value:** `00383808`

### C-like Declaration

```c
// Global Variable: PTR_~TextureDatabase_00922268
// Address:  0x922268
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 08 38 38 00 00 00 00 00
// Decoded value:   00383808

pointer PTR_~TextureDatabase_00922268 = 00383808;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x383834` | TextureDatabase::~TextureDatabase | TextureDatabase | DATA | No |
| `0x3877a4` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x383808` | TextureDatabase::~TextureDatabase | — | — | DATA | No |
