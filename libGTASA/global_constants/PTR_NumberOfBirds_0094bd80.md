# Global `PTR_NumberOfBirds_0094bd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 4c dc 00 00 00 00 00`

**Decoded Value:** `00dc4cb0`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfBirds_0094bd80
// Address:  0x94bd80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 4c dc 00 00 00 00 00
// Decoded value:   00dc4cb0

pointer PTR_NumberOfBirds_0094bd80 = 00dc4cb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c2468` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c24e4` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2560` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c25dc` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2658` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c26d8` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c23e0` | CBirds::Shutdown | CBirds | READ | No |
| `0x7c1d08` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1da0` | CBirds::Render | CBirds | READ | No |
| `0x7c1444` | CBirds::Update | CBirds | READ | No |
| `0x7c13c4` | CBirds::Init | CBirds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4cb0` | — | — | — | DATA | No |
