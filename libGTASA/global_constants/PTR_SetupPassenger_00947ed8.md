# Global `PTR_SetupPassenger_00947ed8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947ed8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 85 7a 00 00 00 00 00`

**Decoded Value:** `007a85d4`

### C-like Declaration

```c
// Global Variable: PTR_SetupPassenger_00947ed8
// Address:  0x947ed8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 85 7a 00 00 00 00 00
// Decoded value:   007a85d4

pointer PTR_SetupPassenger_00947ed8 = 007a85d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dc54` | CVehicle::SetupPassenger | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a85d4` | CVehicle::SetupPassenger | — | — | DATA | No |
