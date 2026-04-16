# Global `ms_afMaxCumulativeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3cec` |
| **Type** | `float[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** Profile.h:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_afMaxCumulativeTime
// Address:  0xcc3cec
// Type:     float[7]
// Size:     28 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Profile.h:50


float[7] ms_afMaxCumulativeTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d760` | — | — | DATA | No |
| `0x5f2654` | CProfile::Initialise | CProfile | WRITE | No |
| `0x5f26cc` | CProfile::ShowResults | CProfile | READ | No |
| `0x5f26f4` | CProfile::ShowResults | CProfile | WRITE | No |
