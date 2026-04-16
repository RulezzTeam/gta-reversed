# Global `PTR_NextCheckTime_0094f468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f468` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 e5 9b 00 00 00 00 00`

**Decoded Value:** `009be554`

### C-like Declaration

```c
// Global Variable: PTR_NextCheckTime_0094f468
// Address:  0x94f468
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 e5 9b 00 00 00 00 00
// Decoded value:   009be554

pointer PTR_NextCheckTime_0094f468 = 009be554;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x442080` | SCCloudSaveStateUpdate | — | READ | No |
| `0x441c2c` | IsSCCloudAvailable | — | READ | No |
| `0x441d78` | UpdateCloudSaves | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be554` | — | — | — | DATA | No |
