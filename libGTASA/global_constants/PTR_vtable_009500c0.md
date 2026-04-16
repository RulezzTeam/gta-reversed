# Global `PTR_vtable_009500c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9500c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 88 93 00 00 00 00 00`

**Decoded Value:** `009388d0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_009500c0
// Address:  0x9500c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 88 93 00 00 00 00 00
// Decoded value:   009388d0

pointer PTR_vtable_009500c0 = 009388d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72b864` | CTaskComplexTrackEntity::~CTaskComplexTrackEntity | CTaskComplexTrackEntity | READ | No |
| `0x72b95c` | CTaskComplexTrackEntity::Clone | CTaskComplexTrackEntity | READ | No |
| `0x72b8a4` | CTaskComplexTrackEntity::~CTaskComplexTrackEntity | CTaskComplexTrackEntity | READ | No |
| `0x72b7f0` | CTaskComplexTrackEntity::CTaskComplexTrackEntity | CTaskComplexTrackEntity | READ | No |
| `0x72c308` | CTaskGangHassleVehicle::CreateNextSubTask | CTaskGangHassleVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9388d0` | — | — | — | DATA | No |
