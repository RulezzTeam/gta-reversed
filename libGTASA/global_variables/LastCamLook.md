# Global `LastCamLook`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7e80` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Coronas.cpp:284

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastCamLook
// Address:  0xdc7e80
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Coronas.cpp:284


sdword LastCamLook;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c5c5c` | CCoronas::Update | CCoronas | READ | No |
| `0x7c5c98` | CCoronas::Update | CCoronas | WRITE | No |
