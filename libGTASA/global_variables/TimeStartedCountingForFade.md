# Global `TimeStartedCountingForFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99274` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.cpp:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeStartedCountingForFade
// Address:  0xd99274
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.cpp:72


dword TimeStartedCountingForFade;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5e0` | — | — | DATA | No |
| `0x5d7ef4` | DoFade | — | WRITE | No |
| `0x5d7f20` | DoFade | — | READ | No |
