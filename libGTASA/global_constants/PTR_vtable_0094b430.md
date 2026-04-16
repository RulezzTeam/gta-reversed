# Global `PTR_vtable_0094b430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 38 93 00 00 00 00 00`

**Decoded Value:** `009338c8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b430
// Address:  0x94b430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 38 93 00 00 00 00 00
// Decoded value:   009338c8

pointer PTR_vtable_0094b430 = 009338c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e05dc` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | READ | No |
| `0x6dd880` | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | READ | No |
| `0x6dd90c` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | READ | No |
| `0x6dd964` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | READ | No |
| `0x6edeac` | CTaskSimpleUseGun::Clone | CTaskSimpleUseGun | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9338c8` | — | — | — | DATA | No |
