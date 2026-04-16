# Global `bChangeBrightnessImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc6a74` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Coronas.h:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bChangeBrightnessImmediately
// Address:  0xdc6a74
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Coronas.h:110


sdword bChangeBrightnessImmediately;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f020` | — | — | DATA | No |
| `0x7c5b74` | CRegisteredCorona::Update | CRegisteredCorona | READ | No |
| `0x7c5c7c` | CCoronas::Update | CCoronas | READ | No |
| `0x7c5ca8` | CCoronas::Update | CCoronas | WRITE | No |
