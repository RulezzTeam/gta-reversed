# Global `PTR_myCloudSaves_0094f748`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f748` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 e5 9b 00 00 00 00 00`

**Decoded Value:** `009be568`

### C-like Declaration

```c
// Global Variable: PTR_myCloudSaves_0094f748
// Address:  0x94f748
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 e5 9b 00 00 00 00 00
// Decoded value:   009be568

pointer PTR_myCloudSaves_0094f748 = 009be568;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4422fc` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442334` | SCCloudSaveStateUpdate | — | READ | No |
| `0x4421cc` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442200` | SCCloudSaveStateUpdate | — | READ | No |
| `0x441ea8` | AddSCCloudWatch | — | READ | No |
| `0x441ed0` | AddSCCloudWatch | — | READ | No |
| `0x441eec` | AddSCCloudWatch | — | READ | No |
| `0x441e44` | WriteCloudInfo | — | READ | No |
| `0x441f7c` | NewSCCloudSaveAvailable | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be568` | — | — | — | DATA | No |
