# Global `PTR_ROTOR_SEMI_THICKNESS_0094b788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 dd 98 00 00 00 00 00`

**Decoded Value:** `0098dd30`

### C-like Declaration

```c
// Global Variable: PTR_ROTOR_SEMI_THICKNESS_0094b788
// Address:  0x94b788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 dd 98 00 00 00 00 00
// Decoded value:   0098dd30

pointer PTR_ROTOR_SEMI_THICKNESS_0094b788 = 0098dd30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7abb00` | CVehicle::BladeColSectorList | CVehicle | READ | No |
| `0x7ab680` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x7ab6ac` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x7ab6d4` | CVehicle::DoBladeCollision | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dd30` | — | — | — | DATA | No |
