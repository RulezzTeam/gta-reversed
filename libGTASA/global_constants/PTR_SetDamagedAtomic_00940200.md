# Global `PTR_SetDamagedAtomic_00940200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 b1 55 00 00 00 00 00`

**Decoded Value:** `0055b164`

### C-like Declaration

```c
// Global Variable: PTR_SetDamagedAtomic_00940200
// Address:  0x940200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 b1 55 00 00 00 00 00
// Decoded value:   0055b164

pointer PTR_SetDamagedAtomic_00940200 = 0055b164;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e2a4` | CDamageAtomicModelInfo::SetDamagedAtomic | CDamageAtomicModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55b164` | CDamageAtomicModelInfo::SetDamagedAtomic | — | — | DATA | No |
