# Global `PTR_aBirds_009507b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9507b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 4b dc 00 00 00 00 00`

**Decoded Value:** `00dc4b18`

### C-like Declaration

```c
// Global Variable: PTR_aBirds_009507b0
// Address:  0x9507b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 4b dc 00 00 00 00 00
// Decoded value:   00dc4b18

pointer PTR_aBirds_009507b0 = 00dc4b18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c2404` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2390` | CBirds::Shutdown | CBirds | READ | No |
| `0x7c18d8` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1b10` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1c58` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1cf4` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1bb4` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1dcc` | CBirds::Render | CBirds | READ | No |
| `0x7c20c4` | CBirds::Render | CBirds | READ | No |
| `0x7c22e0` | CBirds::Render | CBirds | READ | No |
| `0x7c16b8` | CBirds::Update | CBirds | READ | No |
| `0x7c13c0` | CBirds::Init | CBirds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4b18` | — | — | — | DATA | No |
