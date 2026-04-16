# Global `PTR_MI_PICKUP_CAMERA_00951e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `32 62 98 00 00 00 00 00`

**Decoded Value:** `00986232`

### C-like Declaration

```c
// Global Variable: PTR_MI_PICKUP_CAMERA_00951e40
// Address:  0x951e40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 32 62 98 00 00 00 00 00
// Decoded value:   00986232

pointer PTR_MI_PICKUP_CAMERA_00951e40 = 00986232;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652d90` | MatchAllModelStrings | — | READ | No |
| `0x4e7658` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x506680` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x65e96c` | InitModelIndices | — | READ | No |
| `0x4e5f6c` | CPickup::Update | CPickup | READ | No |
| `0x4e4e10` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986232` | — | — | — | DATA | No |
