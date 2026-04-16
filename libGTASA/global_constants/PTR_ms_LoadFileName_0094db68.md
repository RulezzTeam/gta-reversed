# Global `PTR_ms_LoadFileName_0094db68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 a6 d9 00 00 00 00 00`

**Decoded Value:** `00d9a6f4`

### C-like Declaration

```c
// Global Variable: PTR_ms_LoadFileName_0094db68
// Address:  0x94db68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 a6 d9 00 00 00 00 00
// Decoded value:   00d9a6f4

pointer PTR_ms_LoadFileName_0094db68 = 00d9a6f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674aa8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674f18` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x674fb8` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9a6f4` | — | — | — | DATA | No |
