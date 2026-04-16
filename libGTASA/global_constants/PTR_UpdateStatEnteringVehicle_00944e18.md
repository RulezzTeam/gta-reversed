# Global `PTR_UpdateStatEnteringVehicle_00944e18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944e18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc ec 69 00 00 00 00 00`

**Decoded Value:** `0069ecfc`

### C-like Declaration

```c
// Global Variable: PTR_UpdateStatEnteringVehicle_00944e18
// Address:  0x944e18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc ec 69 00 00 00 00 00
// Decoded value:   0069ecfc

pointer PTR_UpdateStatEnteringVehicle_00944e18 = 0069ecfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327ad4` | CPed::UpdateStatEnteringVehicle | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69ecfc` | CPed::UpdateStatEnteringVehicle | — | — | DATA | No |
