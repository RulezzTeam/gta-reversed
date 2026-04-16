# Global `PTR_m_WidgetPosition_0094a6a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a6a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 26 9d 00 00 00 00 00`

**Decoded Value:** `009d2600`

### C-like Declaration

```c
// Global Variable: PTR_m_WidgetPosition_0094a6a8
// Address:  0x94a6a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 26 9d 00 00 00 00 00
// Decoded value:   009d2600

pointer PTR_m_WidgetPosition_0094a6a8 = 009d2600;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3329dc` | _GLOBAL__sub_I_TouchInterface.cpp | — | READ | No |
| `0x471830` | CTouchInterface::GetWidgetPosition | CTouchInterface | READ | No |
| `0x46f114` | CTouchInterface::SetupSteeringMode | CTouchInterface | READ | No |
| `0x46f1cc` | CTouchInterface::SetupSteeringMode | CTouchInterface | READ | No |
| `0x46f198` | CTouchInterface::SetupSteeringMode | CTouchInterface | READ | No |
| `0x46f334` | CTouchInterface::RepositionAdjustableWidgets | CTouchInterface | READ | No |
| `0x46ee40` | CTouchInterface::CreateTapMeterWidget | CTouchInterface | READ | No |
| `0x46edd8` | CTouchInterface::CreateThumbCircleWidget | CTouchInterface | READ | No |
| `0x46ef48` | CTouchInterface::SetupLayoutObjects | CTouchInterface | READ | No |
| `0x46efc4` | CTouchInterface::SetupLayoutObjects | CTouchInterface | READ | No |
| `0x46d148` | CTouchInterface::CreateAll | CTouchInterface | READ | No |
| `0x46c648` | CTouchInterface::LoadFromFile | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d2600` | — | — | — | DATA | No |
