# Global `PhoneEnableControlsTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90ae0` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** phones.cpp:22

**Plate Comment:** PhoneEnableControlsTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PhoneEnableControlsTimer
// Address:  0xa90ae0
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  phones.cpp:22


dword PhoneEnableControlsTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3930` | CPhoneInfo::Update | CPhoneInfo | READ | No |
| `0x4e35fc` | PhonePickUpCB | — | WRITE | No |
