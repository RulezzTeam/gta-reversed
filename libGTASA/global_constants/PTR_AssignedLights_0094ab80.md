# Global `PTR_AssignedLights_0094ab80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 06 99 00 00 00 00 00`

**Decoded Value:** `00990660`

### C-like Declaration

```c
// Global Variable: PTR_AssignedLights_0094ab80
// Address:  0x94ab80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 06 99 00 00 00 00 00
// Decoded value:   00990660

pointer PTR_AssignedLights_0094ab80 = 00990660;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34ced8` | SetLightToTypeIndex | — | READ | No |
| `0x34ce94` | GetLightByType | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990660` | — | — | — | DATA | No |
