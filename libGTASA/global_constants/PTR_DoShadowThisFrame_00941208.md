# Global `PTR_DoShadowThisFrame_00941208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 cf 7d 00 00 00 00 00`

**Decoded Value:** `007dcfd8`

### C-like Declaration

```c
// Global Variable: PTR_DoShadowThisFrame_00941208
// Address:  0x941208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 cf 7d 00 00 00 00 00
// Decoded value:   007dcfd8

pointer PTR_DoShadowThisFrame_00941208 = 007dcfd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3202b4` | CRealTimeShadowManager::DoShadowThisFrame | CRealTimeShadowManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7dcfd8` | CRealTimeShadowManager::DoShadowThisFrame | — | — | DATA | No |
