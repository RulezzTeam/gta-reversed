# Global `PTR_ms_pPedIntelligencePool_009513f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9513f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3c18`

### C-like Declaration

```c
// Global Variable: PTR_ms_pPedIntelligencePool_009513f8
// Address:  0x9513f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 3c cc 00 00 00 00 00
// Decoded value:   00cc3c18

pointer PTR_ms_pPedIntelligencePool_009513f8 = 00cc3c18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f227c` | CPools::ShutDown | CPools | READ | No |
| `0x5f1c9c` | CPools::Initialise | CPools | READ | No |
| `0x6bf168` | CPedIntelligence::operator_new | CPedIntelligence | READ | No |
| `0x6bf1ec` | CPedIntelligence::operator_new | CPedIntelligence | READ | No |
| `0x6bf244` | CPedIntelligence::operator_delete | CPedIntelligence | READ | No |
| `0x6bf28c` | CPedIntelligence::operator_delete | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3c18` | — | — | — | DATA | No |
