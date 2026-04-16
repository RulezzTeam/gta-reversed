# Global `PTR_m_loadingPriority_009502c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 3d cd 00 00 00 00 00`

**Decoded Value:** `00cd3df0`

### C-like Declaration

```c
// Global Variable: PTR_m_loadingPriority_009502c8
// Address:  0x9502c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 3d cd 00 00 00 00 00
// Decoded value:   00cd3df0

pointer PTR_m_loadingPriority_009502c8 = 00cd3df0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492dc8` | CStreaming::IsVeryBusy | CStreaming | READ | No |
| `0x492564` | CStreaming::Update | CStreaming | READ | No |
| `0x4ca69c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x49700c` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x5f61a0` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f61bc` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f4724` | CRenderer::ScanWorld | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd3df0` | — | — | — | DATA | No |
