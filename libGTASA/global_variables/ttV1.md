# Global `ttV1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06278` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** trafficlights.cpp:709

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ttV1
// Address:  0xb06278
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  trafficlights.cpp:709


CVector ttV1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5333b4` | CTrafficLights::DisplayActualLight | CTrafficLights | WRITE | No |
| `0x533424` | CTrafficLights::DisplayActualLight | CTrafficLights | READ | No |
