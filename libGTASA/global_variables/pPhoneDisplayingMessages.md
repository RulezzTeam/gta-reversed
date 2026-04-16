# Global `pPhoneDisplayingMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90ae8` |
| **Type** | `CPhone *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** phones.cpp:24

**Plate Comment:** pPhoneDisplayingMessages

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pPhoneDisplayingMessages
// Address:  0xa90ae8
// Type:     CPhone *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  phones.cpp:24


CPhone * pPhoneDisplayingMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e3968` | CPhoneInfo::Update | CPhoneInfo | WRITE | No |
| `0x4e35f8` | PhonePickUpCB | — | WRITE | No |
| `0x4e375c` | CPhoneInfo::Initialise | CPhoneInfo | WRITE | No |
| `0x4e40f8` | CPhoneInfo::IsMessageBeingDisplayed | CPhoneInfo | READ | No |
