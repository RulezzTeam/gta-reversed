# Global `PTR_FindMissionEntitiesIntersectingCube_00940c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940c00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 eb 60 00 00 00 00 00`

**Decoded Value:** `0060eb50`

### C-like Declaration

```c
// Global Variable: PTR_FindMissionEntitiesIntersectingCube_00940c00
// Address:  0x940c00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 eb 60 00 00 00 00 00
// Decoded value:   0060eb50

pointer PTR_FindMissionEntitiesIntersectingCube_00940c00 = 0060eb50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f6a4` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60eb50` | CWorld::FindMissionEntitiesIntersectingCube | — | — | DATA | No |
