# Global `m_loadingPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3df0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Renderer.h:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_loadingPriority
// Address:  0xcd3df0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Renderer.h:82


bool m_loadingPriority;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502c8` | — | — | DATA | No |
| `0x492dd0` | CStreaming::IsVeryBusy | CStreaming | READ | No |
| `0x492578` | CStreaming::Update | CStreaming | READ | No |
| `0x492740` | CStreaming::Update | CStreaming | READ | No |
| `0x4ca6a8` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x497010` | CStreaming::LoadScene | CStreaming | WRITE | No |
| `0x5f61a8` | CRenderer::ScanSectorList | CRenderer | WRITE | No |
| `0x5f61c0` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f4734` | CRenderer::ScanWorld | CRenderer | WRITE | No |
