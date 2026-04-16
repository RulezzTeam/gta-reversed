# Global `NumCoronas`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc6a78` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Coronas.h:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumCoronas
// Address:  0xdc6a78
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Coronas.h:112


sdword NumCoronas;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b178` | — | — | DATA | No |
| `0x7c70a8` | CCoronas::Init | CCoronas | WRITE | No |
| `0x7c73e4` | CCoronas::RegisterCorona | CCoronas | READ | No |
| `0x7c7408` | CCoronas::RegisterCorona | CCoronas | WRITE | No |
| `0x7c751c` | CCoronas::RegisterCorona | CCoronas | READ | No |
| `0x7c7524` | CCoronas::RegisterCorona | CCoronas | WRITE | No |
| `0x7c59e4` | CRegisteredCorona::Update | CRegisteredCorona | READ | No |
| `0x7c59ec` | CRegisteredCorona::Update | CRegisteredCorona | WRITE | No |
| `0x7c5afc` | CRegisteredCorona::Update | CRegisteredCorona | READ | No |
| `0x7c5b04` | CRegisteredCorona::Update | CRegisteredCorona | WRITE | No |
