# Global `PTR_CloudSaveState_00951160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 e5 9b 00 00 00 00 00`

**Decoded Value:** `009be558`

### C-like Declaration

```c
// Global Variable: PTR_CloudSaveState_00951160
// Address:  0x951160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 e5 9b 00 00 00 00 00
// Decoded value:   009be558

pointer PTR_CloudSaveState_00951160 = 009be558;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4420cc` | SCCloudSaveStateUpdate | — | READ | No |
| `0x441dcc` | UpdateCloudSaves | — | READ | No |
| `0x441f98` | NewSCCloudSaveAvailable | — | READ | No |
| `0x441fb0` | NewSCCloudSaveAvailable | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be558` | — | — | — | DATA | No |
