# Global `ms_afCumulativeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c60` |
| **Type** | `float[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** Profile.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_afCumulativeTime
// Address:  0xcc3c60
// Type:     float[7]
// Size:     28 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Profile.h:46


float[7] ms_afCumulativeTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef38` | — | — | DATA | No |
| `0x5f2688` | CProfile::SuspendProfile | CProfile | DATA | No |
| `0x5f2698` | CProfile::SuspendProfile | CProfile | DATA | No |
| `0x5f26c8` | CProfile::ShowResults | CProfile | READ | No |
