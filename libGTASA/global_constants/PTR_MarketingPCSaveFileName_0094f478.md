# Global `PTR_MarketingPCSaveFileName_0094f478`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f478` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c cc 98 00 00 00 00 00`

**Decoded Value:** `0098cc0c`

### C-like Declaration

```c
// Global Variable: PTR_MarketingPCSaveFileName_0094f478
// Address:  0x94f478
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c cc 98 00 00 00 00 00
// Decoded value:   0098cc0c

pointer PTR_MarketingPCSaveFileName_0094f478 = 0098cc0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674f40` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x6d4474` | C_PcSave::GenerateGameFilename | C_PcSave | READ | No |
| `0x6d4750` | C_PcSave::DeleteSlot | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cc0c` | — | — | — | DATA | No |
