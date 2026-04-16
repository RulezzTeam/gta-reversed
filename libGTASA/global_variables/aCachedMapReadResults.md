# Global `aCachedMapReadResults`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea4a0` |
| **Type** | `float[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** PointLights.h:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCachedMapReadResults
// Address:  0xdea4a0
// Type:     float[32]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PointLights.h:47


float[32] aCachedMapReadResults;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba80` | — | — | DATA | No |
| `0x7d6880` | CPointLights::ProcessVerticalLineUsingCache | CPointLights | DATA | No |
| `0x7d5ba0` | CPointLights::Init | CPointLights | PARAM | No |
