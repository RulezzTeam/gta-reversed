# Global `PTR_CalculateBoundingSphereRadiusCB_0094e650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e650` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 00 65 00 00 00 00 00`

**Decoded Value:** `006500d8`

### C-like Declaration

```c
// Global Variable: PTR_CalculateBoundingSphereRadiusCB_0094e650
// Address:  0x94e650
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 00 65 00 00 00 00 00
// Decoded value:   006500d8

pointer PTR_CalculateBoundingSphereRadiusCB_0094e650 = 006500d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6501d0` | UpdateCutsceneObjectBoundingBox | — | READ | No |
| `0x6507b4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | READ | No |
| `0x64fac4` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6500d8` | CalculateBoundingSphereRadiusCB | — | — | DATA | No |
