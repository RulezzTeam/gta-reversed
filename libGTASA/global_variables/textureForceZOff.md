# Global `textureForceZOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9901ac` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** barstate.cpp:131

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: textureForceZOff
// Address:  0x9901ac
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  barstate.cpp:131


int textureForceZOff;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950418` | — | — | DATA | No |
| `0x341930` | HandleForceZOff | — | READ | No |
| `0x341a00` | HandleForceZOff | — | WRITE | No |
| `0x341ad0` | HandleForceZOff | — | WRITE | No |
| `0x341708` | HandleTextureEnhancements | — | READ | No |
| `0x3417d4` | HandleTextureEnhancements | — | WRITE | No |
