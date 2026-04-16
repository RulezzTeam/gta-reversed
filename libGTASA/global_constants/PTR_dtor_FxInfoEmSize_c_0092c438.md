# Global `PTR_~FxInfoEmSize_c_0092c438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c438` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `7c c5 53 00 00 00 00 00`

**Decoded Value:** `0053c57c`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoEmSize_c_0092c438
// Address:  0x92c438
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 7c c5 53 00 00 00 00 00
// Decoded value:   0053c57c

pointer PTR_~FxInfoEmSize_c_0092c438 = 0053c57c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53a954` | FxInfoEmSize_c::FxInfoEmSize_c | FxInfoEmSize_c | DATA | No |
| `0x539f98` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c588` | FxInfoEmSize_c::~FxInfoEmSize_c | FxInfoEmSize_c | DATA | No |
| `0x53c5ac` | FxInfoEmSize_c::~FxInfoEmSize_c | FxInfoEmSize_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c57c` | FxInfoEmSize_c::~FxInfoEmSize_c | — | — | DATA | No |
