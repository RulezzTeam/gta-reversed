# Global `PTR_ReturnRealTimeShadow_00940210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 ce 7d 00 00 00 00 00`

**Decoded Value:** `007dceb8`

### C-like Declaration

```c
// Global Variable: PTR_ReturnRealTimeShadow_00940210
// Address:  0x940210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 ce 7d 00 00 00 00 00
// Decoded value:   007dceb8

pointer PTR_ReturnRealTimeShadow_00940210 = 007dceb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e2c4` | CRealTimeShadowManager::ReturnRealTimeShadow | CRealTimeShadowManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7dceb8` | CRealTimeShadowManager::ReturnRealTimeShadow | — | — | DATA | No |
