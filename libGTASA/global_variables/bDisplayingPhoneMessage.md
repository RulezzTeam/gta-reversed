# Global `bDisplayingPhoneMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90ae4` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** bDisplayingPhoneMessage

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDisplayingPhoneMessage
// Address:  0xa90ae4
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 bDisplayingPhoneMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3904` | CPhoneInfo::Update | CPhoneInfo | READ | No |
| `0x4e3964` | CPhoneInfo::Update | CPhoneInfo | WRITE | No |
| `0x4e35f0` | PhonePickUpCB | — | WRITE | No |
| `0x4e3754` | CPhoneInfo::Initialise | CPhoneInfo | WRITE | No |
| `0x4e40c8` | CPhoneInfo::HasMessageBeenDisplayed | CPhoneInfo | READ | No |
