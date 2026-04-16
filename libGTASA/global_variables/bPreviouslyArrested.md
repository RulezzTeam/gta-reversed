# Global `bPreviouslyArrested`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb92c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:10159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPreviouslyArrested
// Address:  0xcbb92c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:10159


bool bPreviouslyArrested;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b4e40` | CCamera::CamControl | CCamera | WRITE | No |
| `0x5b4e2c` | CCamera::CamControl | CCamera | READ | No |
