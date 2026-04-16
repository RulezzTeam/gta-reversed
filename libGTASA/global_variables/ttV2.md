# Global `ttV2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06290` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** trafficlights.cpp:710

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ttV2
// Address:  0xb06290
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  trafficlights.cpp:710


CVector ttV2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x533408` | CTrafficLights::DisplayActualLight | CTrafficLights | WRITE | No |
| `0x53342c` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
