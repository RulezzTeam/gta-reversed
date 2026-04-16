# Global `PTR_LoadMissionText_00946400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946400` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 df 76 00 00 00 00 00`

**Decoded Value:** `0076dfe4`

### C-like Declaration

```c
// Global Variable: PTR_LoadMissionText_00946400
// Address:  0x946400
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 df 76 00 00 00 00 00
// Decoded value:   0076dfe4

pointer PTR_LoadMissionText_00946400 = 0076dfe4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a6a4` | CText::LoadMissionText | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76dfe4` | CText::LoadMissionText | — | — | DATA | No |
