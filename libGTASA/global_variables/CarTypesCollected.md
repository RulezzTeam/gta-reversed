# Global `CarTypesCollected`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8558c` |
| **Type** | `UInt32[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** garages.h:312

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CarTypesCollected
// Address:  0xa8558c
// Type:     UInt32[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:312


UInt32[4] CarTypesCollected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9518a8` | — | — | DATA | No |
| `0x4d3e94` | CGarages::Init | CGarages | WRITE | No |
| `0x67d298` | CGarages::Load | CGarages | PARAM | No |
| `0x67cf5c` | CGarages::Save | CGarages | READ | No |
