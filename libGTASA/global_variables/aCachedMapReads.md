# Global `aCachedMapReads`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea320` |
| **Type** | `CVector[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 384 bytes |

## Comments

**EOL Comment:** PointLights.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCachedMapReads
// Address:  0xdea320
// Type:     CVector[32]
// Size:     384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PointLights.h:46


CVector[32] aCachedMapReads;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ebc0` | — | — | DATA | No |
| `0x7d67cc` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | READ | No |
| `0x7d6870` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | DATA | No |
| `0x7d5b8c` | CPointLights::Init | CPointLights | PARAM | No |
