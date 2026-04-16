# Global `ms_afMaxEndTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3cd0` |
| **Type** | `float[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** Profile.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_afMaxEndTime
// Address:  0xcc3cd0
// Type:     float[7]
// Size:     28 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Profile.h:49


float[7] ms_afMaxEndTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502a0` | — | — | DATA | No |
| `0x5f263c` | CProfile::Initialise | CProfile | WRITE | No |
| `0x5f26c4` | CProfile::ShowResults | CProfile | READ | No |
| `0x5f26ec` | CProfile::ShowResults | CProfile | WRITE | No |
