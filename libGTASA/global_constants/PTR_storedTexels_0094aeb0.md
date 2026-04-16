# Global `PTR_storedTexels_0094aeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aeb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aa28`

### C-like Declaration

```c
// Global Variable: PTR_storedTexels_0094aeb0
// Address:  0x94aeb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 aa 99 00 00 00 00 00
// Decoded value:   0099aa28

pointer PTR_storedTexels_0094aeb0 = 0099aa28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3879f4` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | READ | No |
| `0x385d38` | TextureDatabaseRuntime::FullyLoad | TextureDatabaseRuntime | READ | No |
| `0x385e10` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385e94` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385fb0` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | READ | No |
| `0x385790` | TextureDatabaseRuntime::GetRWTexture | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aa28` | — | — | — | DATA | No |
