# Global `PTR_BirdShotAt_00950b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 4c dc 00 00 00 00 00`

**Decoded Value:** `00dc4cb8`

### C-like Declaration

```c
// Global Variable: PTR_BirdShotAt_00950b10
// Address:  0x950b10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 4c dc 00 00 00 00 00
// Decoded value:   00dc4cb8

pointer PTR_BirdShotAt_00950b10 = 00dc4cb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c2460` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c24dc` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2558` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c25d4` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2650` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c26d0` | CBirds::HandleGunShot | CBirds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4cb8` | — | — | — | DATA | No |
