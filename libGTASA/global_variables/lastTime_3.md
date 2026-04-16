# Global `lastTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72e38` |
| **Type** | `double` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** streaming.cpp:648

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastTime
// Address:  0xa72e38
// Type:     double
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:648


double lastTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4924b8` | CStreaming::Update | CStreaming | READ | No |
| `0x4924c0` | CStreaming::Update | CStreaming | WRITE | No |
