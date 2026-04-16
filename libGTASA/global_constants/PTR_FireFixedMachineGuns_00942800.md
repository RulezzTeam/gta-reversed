# Global `PTR_FireFixedMachineGuns_00942800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 84 80 00 00 00 00 00`

**Decoded Value:** `00808448`

### C-like Declaration

```c
// Global Variable: PTR_FireFixedMachineGuns_00942800
// Address:  0x942800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 84 80 00 00 00 00 00
// Decoded value:   00808448

pointer PTR_FireFixedMachineGuns_00942800 = 00808448;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322ea4` | CVehicle::FireFixedMachineGuns | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x808448` | CVehicle::FireFixedMachineGuns | — | — | DATA | No |
