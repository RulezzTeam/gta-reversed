# Global `NextCachedValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea520` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PointLights.h:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NextCachedValue
// Address:  0xdea520
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PointLights.h:48


sdword NextCachedValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5e8` | — | — | DATA | No |
| `0x7d6854` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | READ | No |
| `0x7d6890` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | WRITE | No |
| `0x7d5bb8` | CPointLights::Init | CPointLights | WRITE | No |
