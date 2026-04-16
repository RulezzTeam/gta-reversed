# Global `pCallBackPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90af8` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** phones.cpp:26

**Plate Comment:** pCallBackPed

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pCallBackPed
// Address:  0xa90af8
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  phones.cpp:26


CPed * pCallBackPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3c24` | CPhoneInfo::Update | CPhoneInfo | WRITE | No |
| `0x4e362c` | PhonePickUpCB | — | READ | No |
| `0x4e3638` | PhonePickUpCB | — | READ | No |
| `0x4e3660` | PhonePickUpCB | — | READ | No |
| `0x4e367c` | PhonePickUpCB | — | WRITE | No |
| `0x4e3764` | CPhoneInfo::Initialise | CPhoneInfo | WRITE | No |
