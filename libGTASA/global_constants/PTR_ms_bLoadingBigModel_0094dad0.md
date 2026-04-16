# Global `PTR_ms_bLoadingBigModel_0094dad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dad0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 2b a7 00 00 00 00 00`

**Decoded Value:** `00a72be8`

### C-like Declaration

```c
// Global Variable: PTR_ms_bLoadingBigModel_0094dad0
// Address:  0x94dad0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 2b a7 00 00 00 00 00
// Decoded value:   00a72be8

pointer PTR_ms_bLoadingBigModel_0094dad0 = 00a72be8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x657400` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496ba0` | CStreaming::LoadAllRequestedModels | CStreaming | READ | No |
| `0x496500` | CStreaming::RequestModelStream | CStreaming | READ | No |
| `0x49401c` | CStreaming::LoadRequestedModels | CStreaming | READ | No |
| `0x4945f0` | CStreaming::ProcessLoadingChannel | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72be8` | — | — | — | DATA | No |
