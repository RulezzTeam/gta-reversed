# Global `ms_afEndTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c44` |
| **Type** | `float[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** Profile.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_afEndTime
// Address:  0xcc3c44
// Type:     float[7]
// Size:     28 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Profile.h:45


float[7] ms_afEndTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1a8` | — | — | DATA | No |
| `0x5f2690` | CProfile::SuspendProfile | CProfile | DATA | No |
| `0x5f26c0` | CProfile::ShowResults | CProfile | READ | No |
