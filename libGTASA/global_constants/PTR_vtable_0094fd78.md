# Global `PTR_vtable_0094fd78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 cc 92 00 00 00 00 00`

**Decoded Value:** `0092ccd0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fd78
// Address:  0x94fd78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 cc 92 00 00 00 00 00
// Decoded value:   0092ccd0

pointer PTR_vtable_0094fd78 = 0092ccd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54b560` | CEventGunShotWhizzedBy::CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | READ | No |
| `0x54b5d0` | CEventGunShotWhizzedBy::~CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | READ | No |
| `0x542860` | CEventGunShot::CEventGunShot | CEventGunShot | READ | No |
| `0x5428dc` | CEventGunShot::~CEventGunShot | CEventGunShot | READ | No |
| `0x5428a8` | CEventGunShot::~CEventGunShot | CEventGunShot | READ | No |
| `0x54ed38` | CEventGunShotWhizzedBy::CloneEditable | CEventGunShotWhizzedBy | READ | No |
| `0x54c7f4` | CEventGunShot::CloneEditable | CEventGunShot | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92ccd0` | — | — | — | DATA | No |
