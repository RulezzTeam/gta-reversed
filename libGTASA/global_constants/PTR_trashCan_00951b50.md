# Global `PTR_trashCan_00951b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be378`

### C-like Declaration

```c
// Global Variable: PTR_trashCan_00951b50
// Address:  0x951b50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 e3 9b 00 00 00 00 00
// Decoded value:   009be378

pointer PTR_trashCan_00951b50 = 009be378;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56bd54` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | READ | No |
| `0x3328d0` | _GLOBAL__sub_I_OALManagement.cpp | — | READ | No |
| `0x43a9cc` | OALBase::Release | OALBase | READ | No |
| `0x439c80` | OALService | — | READ | No |
| `0x437fc8` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be378` | — | — | — | DATA | No |
