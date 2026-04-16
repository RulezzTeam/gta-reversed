# Global `PTR_HandleGunShot_009401f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9401f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 23 7c 00 00 00 00 00`

**Decoded Value:** `007c23ec`

### C-like Declaration

```c
// Global Variable: PTR_HandleGunShot_009401f8
// Address:  0x9401f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 23 7c 00 00 00 00 00
// Decoded value:   007c23ec

pointer PTR_HandleGunShot_009401f8 = 007c23ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e294` | CBirds::HandleGunShot | CBirds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c23ec` | CBirds::HandleGunShot | — | — | DATA | No |
