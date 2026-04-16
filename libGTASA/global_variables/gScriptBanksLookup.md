# Global `gScriptBanksLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x967bd4` |
| **Type** | `int[30]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** AEAudioUtility.cpp:25

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `60 01 00 00 36 01 00 00 28 01 00 00 23 01 00 00 f2 00 00 00 23 01 00 00 de 00 00 00 d1 00 00 00 23 01 00 00 a7 00 00 00 a3 00 00 00 a0 00 00 00 09 01 00 00 30 01 00 00 9e 00 00 00 23 01 00 00 23 01 00 00 24 01 00 00 ab 00 00 00 c6 00 00 00 e2 00 00 00 25 01 00 00 3f 01 00 00 59 01 00 00 5f 01 00 00 0a 01 00 00 b7 00 00 00 99 00 00 00 2a 01 00 00 53 01 00 00`

### C-like Declaration

```c
// Global Variable: gScriptBanksLookup
// Address:  0x967bd4
// Type:     int[30]
// Size:     120 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEAudioUtility.cpp:25

// Raw bytes (hex): 60 01 00 00 36 01 00 00 28 01 00 00 23 01 00 00 f2 00 00 00 23 01 00 00 de 00 00 00 d1 00 00 00 23 01 00 00 a7 00 00 00 a3 00 00 00 a0 00 00 00 09 01 00 00 30 01 00 00 9e 00 00 00 23 01 00 00 23 01 00 00 24 01 00 00 ab 00 00 00 c6 00 00 00 e2 00 00 00 25 01 00 00 3f 01 00 00 59 01 00 00 5f 01 00 00 0a 01 00 00 b7 00 00 00 99 00 00 00 2a 01 00 00 53 01 00 00

int[30] gScriptBanksLookup = 0x6001000036010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950210` | — | — | DATA | No |
| `0x56dcd4` | CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent | CAEAudioUtility | DATA | No |
