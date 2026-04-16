# Global `PTR_ClearSplashInfo_00943068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943068` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 6d 59 00 00 00 00 00`

**Decoded Value:** `00596dec`

### C-like Declaration

```c
// Global Variable: PTR_ClearSplashInfo_00943068
// Address:  0x943068
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 6d 59 00 00 00 00 00
// Decoded value:   00596dec

pointer PTR_ClearSplashInfo_00943068 = 00596dec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323f74` | CAEWaterCannonAudioEntity::ClearSplashInfo | CAEWaterCannonAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x596dec` | CAEWaterCannonAudioEntity::ClearSplashInfo | — | — | DATA | No |
