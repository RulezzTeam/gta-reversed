# Global `PTR_~CTaskSimpleUseGun_009338d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9338d8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `fc d8 6d 00 00 00 00 00`

**Decoded Value:** `006dd8fc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleUseGun_009338d8
// Address:  0x9338d8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): fc d8 6d 00 00 00 00 00
// Decoded value:   006dd8fc

pointer PTR_~CTaskSimpleUseGun_009338d8 = 006dd8fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e0604` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | DATA | No |
| `0x6dd8ac` | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | DATA | No |
| `0x6dd91c` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | DATA | No |
| `0x6dd974` | CTaskSimpleUseGun::~CTaskSimpleUseGun | CTaskSimpleUseGun | DATA | No |
| `0x6eded8` | CTaskSimpleUseGun::Clone | CTaskSimpleUseGun | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6dd8fc` | CTaskSimpleUseGun::~CTaskSimpleUseGun | — | — | DATA | No |
