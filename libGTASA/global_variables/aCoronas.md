# Global `aCoronas`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc6a80` |
| **Type** | `CRegisteredCorona[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5120 bytes |

## Comments

**EOL Comment:** Coronas.h:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCoronas
// Address:  0xdc6a80
// Type:     CRegisteredCorona[64]
// Size:     5120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Coronas.h:114


CRegisteredCorona[64] aCoronas;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8d0` | — | — | DATA | No |
| `0x7c74b4` | CCoronas::RegisterCorona | CCoronas | DATA | No |
| `0x7c75dc` | CCoronas::UpdateCoronaCoors | CCoronas | DATA | No |
| `0x7c65b0` | CCoronas::RenderReflections | CCoronas | PARAM | No |
| `0x7c5cb4` | CCoronas::Update | CCoronas | PARAM | No |
| `0x7c5e84` | CCoronas::Render | CCoronas | PARAM | No |
