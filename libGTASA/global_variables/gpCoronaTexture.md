# Global `gpCoronaTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc6a18` |
| **Type** | `RwTexture *[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** Coronas.cpp:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCoronaTexture
// Address:  0xdc6a18
// Type:     RwTexture *[10]
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Coronas.cpp:80


RwTexture *[10] gpCoronaTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f08` | — | — | DATA | No |
| `0x5cc2f0` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc43c` | CEntity::PreRender | CEntity | READ | No |
| `0x7c2f48` | CClouds::Render | CClouds | READ | No |
| `0x7c33a4` | CClouds::Render | CClouds | READ | No |
| `0x7c7e84` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7048` | CCoronas::Init | CCoronas | READ | No |
| `0x7c7064` | CCoronas::Init | CCoronas | WRITE | No |
| `0x7c70c8` | CCoronas::Shutdown | CCoronas | READ | No |
| `0x7c70d4` | CCoronas::Shutdown | CCoronas | WRITE | No |
| `0x7c71a4` | CCoronas::RegisterCorona | CCoronas | DATA | No |
| `0x7c76e0` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c7770` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c61c4` | CCoronas::Render | CCoronas | READ | No |
