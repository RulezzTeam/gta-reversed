# Global `PTR_MapZoneArray_0094d018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d018` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 d9 d1 00 00 00 00 00`

**Decoded Value:** `00d1d940`

### C-like Declaration

```c
// Global Variable: PTR_MapZoneArray_0094d018
// Address:  0x94d018
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 d9 d1 00 00 00 00 00
// Decoded value:   00d1d940

pointer PTR_MapZoneArray_0094d018 = 00d1d940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61324c` | CTheZones::GetMapZone | CTheZones | READ | No |
| `0x612128` | CTheZones::Init | CTheZones | READ | No |
| `0x6122ec` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x6124a8` | CTheZones::GetLevelFromPosition | CTheZones | READ | No |
| `0x612a20` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x67cab8` | CTheZones::Save | CTheZones | READ | No |
| `0x67cc3c` | CTheZones::Load | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1d940` | — | — | — | DATA | No |
