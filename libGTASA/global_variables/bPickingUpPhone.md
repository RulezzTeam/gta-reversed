# Global `bPickingUpPhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90af0` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** bPickingUpPhone

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPickingUpPhone
// Address:  0xa90af0
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 bPickingUpPhone;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3c4c` | CPhoneInfo::Update | CPhoneInfo | READ | No |
| `0x4e3e00` | CPhoneInfo::Update | CPhoneInfo | READ | No |
| `0x4e3c2c` | CPhoneInfo::Update | CPhoneInfo | WRITE | No |
| `0x4e3600` | PhonePickUpCB | — | WRITE | No |
| `0x4e3760` | CPhoneInfo::Initialise | CPhoneInfo | WRITE | No |
