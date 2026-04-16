# Global `PTR_gpCoronaTexture_00951f08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 6a dc 00 00 00 00 00`

**Decoded Value:** `00dc6a18`

### C-like Declaration

```c
// Global Variable: PTR_gpCoronaTexture_00951f08
// Address:  0x951f08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 6a dc 00 00 00 00 00
// Decoded value:   00dc6a18

pointer PTR_gpCoronaTexture_00951f08 = 00dc6a18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc2d8` | CEntity::PreRender | CEntity | READ | No |
| `0x5cc42c` | CEntity::PreRender | CEntity | READ | No |
| `0x7c2e10` | CClouds::Render | CClouds | READ | No |
| `0x7c2f38` | CClouds::Render | CClouds | READ | No |
| `0x7c339c` | CClouds::Render | CClouds | READ | No |
| `0x5f0d3c` | CPlayerCrossHair::Render | CPlayerCrossHair | READ | No |
| `0x7c7e64` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
| `0x7c7030` | CCoronas::Init | CCoronas | READ | No |
| `0x7c70c4` | CCoronas::Shutdown | CCoronas | READ | No |
| `0x7c7194` | CCoronas::RegisterCorona | CCoronas | READ | No |
| `0x7c76c8` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c6f3c` | CCoronas::RenderSunReflection | CCoronas | READ | No |
| `0x7c650c` | CCoronas::RenderReflections | CCoronas | READ | No |
| `0x7c61b8` | CCoronas::Render | CCoronas | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc6a18` | — | — | — | DATA | No |
