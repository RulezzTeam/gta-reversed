# Global `bCamShouldBeOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa855a0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** garages.h:314

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bCamShouldBeOutside
// Address:  0xa855a0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:314


bool bCamShouldBeOutside;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a890` | — | — | DATA | No |
| `0x4da234` | CGarages::CameraShouldBeOutside | CGarages | READ | No |
| `0x67d4b4` | CGarages::Load | CGarages | WRITE | No |
| `0x4d4178` | CGarages::Update | CGarages | WRITE | No |
| `0x4d4374` | CGarage::Update | CGarage | WRITE | No |
| `0x4d4424` | CGarage::Update | CGarage | WRITE | No |
