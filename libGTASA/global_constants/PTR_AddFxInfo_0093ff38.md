# Global `PTR_AddFxInfo_0093ff38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ff38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 9b 53 00 00 00 00 00`

**Decoded Value:** `00539bac`

### C-like Declaration

```c
// Global Variable: PTR_AddFxInfo_0093ff38
// Address:  0x93ff38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 9b 53 00 00 00 00 00
// Decoded value:   00539bac

pointer PTR_AddFxInfo_0093ff38 = 00539bac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dd14` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x539bac` | FxInfoManager_c::AddFxInfo | — | — | DATA | No |
