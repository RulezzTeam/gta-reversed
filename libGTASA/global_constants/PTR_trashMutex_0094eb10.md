# Global `PTR_trashMutex_0094eb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be390`

### C-like Declaration

```c
// Global Variable: PTR_trashMutex_0094eb10
// Address:  0x94eb10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 e3 9b 00 00 00 00 00
// Decoded value:   009be390

pointer PTR_trashMutex_0094eb10 = 009be390;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56bd44` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | READ | No |
| `0x43a9bc` | OALBase::Release | OALBase | READ | No |
| `0x439c70` | OALService | — | READ | No |
| `0x437fc4` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x43808c` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x43815c` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x56ca9c` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be390` | — | — | — | DATA | No |
