# Global `ms_pExtraObjectsDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72d70` |
| **Type** | `CDirectory *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.h:524

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pExtraObjectsDir
// Address:  0xa72d70
// Type:     CDirectory *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:524


CDirectory * ms_pExtraObjectsDir;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c180` | — | — | DATA | No |
| `0x4993f0` | CStreaming::RequestSpecialModel | CStreaming | READ | No |
| `0x499518` | CStreaming::RequestPlayerSection | CStreaming | READ | No |
| `0x4916a4` | CStreaming::Shutdown | CStreaming | READ | No |
| `0x657a6c` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x6575e0` | CStreaming::Init2 | CStreaming | WRITE | No |
