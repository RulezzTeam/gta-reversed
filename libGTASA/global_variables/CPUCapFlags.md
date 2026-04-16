# Global `CPUCapFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4104` |
| **Type** | `ALuint` |
| **Section** | `.bss` |
| **Base Type** | `uint` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** helpers.c:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CPUCapFlags
// Address:  0x9b4104
// Type:     ALuint
// Base type: uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  helpers.c:70


uint CPUCapFlags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f560` | — | — | DATA | No |
| `0x3fc310` | alcCreateContext | — | READ | No |
| `0x3fba1c` | alcCreateContext | — | READ | No |
| `0x3fde68` | alc_initconfig | — | WRITE | No |
| `0x41556c` | FillCPUCaps | — | WRITE | No |
| `0x3fd720` | alcOpenDevice | — | READ | No |
