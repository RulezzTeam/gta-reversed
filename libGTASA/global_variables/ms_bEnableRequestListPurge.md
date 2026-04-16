# Global `ms_bEnableRequestListPurge`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa729e0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.h:503

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bEnableRequestListPurge
// Address:  0xa729e0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:503


bool ms_bEnableRequestListPurge;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a938` | — | — | DATA | No |
| `0x492798` | CStreaming::Update | CStreaming | READ | No |
| `0x657420` | CStreaming::Init2 | CStreaming | WRITE | No |
