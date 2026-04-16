# Global `AND_bufferSwaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e78` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AND_bufferSwaps
// Address:  0x9b4e78
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:17


int AND_bufferSwaps;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bae0` | — | — | DATA | No |
| `0x41e2b4` | OS_ScreenSwapBuffers | — | READ | No |
| `0x41e2bc` | OS_ScreenSwapBuffers | — | WRITE | No |
