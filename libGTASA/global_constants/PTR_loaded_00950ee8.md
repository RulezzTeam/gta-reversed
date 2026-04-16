# Global `PTR_loaded_00950ee8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ee8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aa18`

### C-like Declaration

```c
// Global Variable: PTR_loaded_00950ee8
// Address:  0x950ee8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 aa 99 00 00 00 00 00
// Decoded value:   0099aa18

pointer PTR_loaded_00950ee8 = 0099aa18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33240c` | _GLOBAL__sub_I_batexdb_runtime.cpp | — | READ | No |
| `0x387b3c` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | READ | No |
| `0x387600` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | READ | No |
| `0x387744` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | READ | No |
| `0x3869a0` | TextureDatabaseRuntime::GetDatabaseFor | TextureDatabaseRuntime | READ | No |
| `0x386a38` | TextureDatabaseRuntime::RenderingTextureEntry | TextureDatabaseRuntime | READ | No |
| `0x386adc` | TextureDatabaseRuntime::CanUnloadTextureEntry | TextureDatabaseRuntime | READ | No |
| `0x5d59e8` | CGame::ShutdownRenderWare | CGame | READ | No |
| `0x385e3c` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385ec8` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385fdc` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385ff0` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aa18` | — | — | — | DATA | No |
