# Global `PTR_SetWheelStatus_0093da90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93da90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 09 79 00 00 00 00 00`

**Decoded Value:** `007909b8`

### C-like Declaration

```c
// Global Variable: PTR_SetWheelStatus_0093da90
// Address:  0x93da90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 09 79 00 00 00 00 00
// Decoded value:   007909b8

pointer PTR_SetWheelStatus_0093da90 = 007909b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3193c4` | CDamageManager::SetWheelStatus | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7909b8` | CDamageManager::SetWheelStatus | — | — | DATA | No |
