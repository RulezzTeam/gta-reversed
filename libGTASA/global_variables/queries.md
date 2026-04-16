# Global `queries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4ff8` |
| **Type** | `OSArray<LeaderboardQuerySt_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ANDGameService.cpp:541

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: queries
// Address:  0x9b4ff8
// Type:     OSArray<LeaderboardQuerySt_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDGameService.cpp:541


OSArray<LeaderboardQuerySt_*> queries;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b70` | — | — | DATA | No |
| `0x3325b0` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | WRITE | No |
| `0x332598` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No |
| `0x425890` | AND_OnLeaderboardQuery | — | READ | No |
| `0x4258e8` | AND_OnLeaderboardQuery | — | WRITE | No |
