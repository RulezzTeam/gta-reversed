# Global `DontLookThroughWorldFixer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb858` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4798

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DontLookThroughWorldFixer
// Address:  0xcbb858
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:4798


float DontLookThroughWorldFixer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a81b0` | CCam::Process_1stPerson | CCam | WRITE | No |
| `0x5a8524` | CCam::Process_1stPerson | CCam | READ | No |
| `0x5a8544` | CCam::Process_1stPerson | CCam | WRITE | No |
