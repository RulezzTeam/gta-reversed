# Global `PTR_ClearAtomicFlagCB_0094deb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94deb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c f9 55 00 00 00 00 00`

**Decoded Value:** `0055f97c`

### C-like Declaration

```c
// Global Variable: PTR_ClearAtomicFlagCB_0094deb0
// Address:  0x94deb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c f9 55 00 00 00 00 00
// Decoded value:   0055f97c

pointer PTR_ClearAtomicFlagCB_0094deb0 = 0055f97c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a2b48` | CTrain::OpenDoor | CTrain | READ | No |
| `0x770ba0` | CAutomobile::OpenDoor | CAutomobile | READ | No |
| `0x7aff34` | CVehicle::ClearWindowOpenFlag | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f97c` | CVehicleModelInfo::ClearAtomicFlagCB | — | — | DATA | No |
