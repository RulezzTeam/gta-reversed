# Global `PTR_TempSignIn_00951b88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 e5 9b 00 00 00 00 00`

**Decoded Value:** `009be550`

### C-like Declaration

```c
// Global Variable: PTR_TempSignIn_00951b88
// Address:  0x951b88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 e5 9b 00 00 00 00 00
// Decoded value:   009be550

pointer PTR_TempSignIn_00951b88 = 009be550;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4420a0` | SCCloudSaveStateUpdate | — | READ | No |
| `0x4420b8` | SCCloudSaveStateUpdate | — | READ | No |
| `0x441c50` | IsSCCloudAvailable | — | READ | No |
| `0x441c68` | IsSCCloudAvailable | — | READ | No |
| `0x441d9c` | UpdateCloudSaves | — | READ | No |
| `0x441db4` | UpdateCloudSaves | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be550` | — | — | — | DATA | No |
