# Global `PTR_aCoronas_0094b8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b8d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 6a dc 00 00 00 00 00`

**Decoded Value:** `00dc6a80`

### C-like Declaration

```c
// Global Variable: PTR_aCoronas_0094b8d0
// Address:  0x94b8d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 6a dc 00 00 00 00 00
// Decoded value:   00dc6a80

pointer PTR_aCoronas_0094b8d0 = 00dc6a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c820c` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c8250` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7080` | CCoronas::Init | CCoronas | READ | No |
| `0x7c734c` | CCoronas::RegisterCorona | CCoronas | READ | No |
| `0x7c7588` | CCoronas::UpdateCoronaCoors | CCoronas | READ | No |
| `0x7c6540` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x7c6830` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x7c5ca0` | CCoronas::Update | CCoronas | READ | No |
| `0x7c5d8c` | CCoronas::Render | CCoronas | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc6a80` | — | — | — | DATA | No |
