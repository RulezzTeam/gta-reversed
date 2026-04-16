# Global `PTR_m_bCreateDamagedVersion_0094c4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c4c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 66 b0 00 00 00 00 00`

**Decoded Value:** `00b06660`

### C-like Declaration

```c
// Global Variable: PTR_m_bCreateDamagedVersion_0094c4c0
// Address:  0x94c4c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 66 b0 00 00 00 00 00
// Decoded value:   00b06660

pointer PTR_m_bCreateDamagedVersion_0094c4c0 = 00b06660;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55b1d4` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | READ | No |
| `0x55b2b4` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | READ | No |
| `0x5cb2e8` | CEntity::CreateRwObject | CEntity | READ | No |
| `0x7b1110` | CVehicle::CreateReplacementAtomic | CVehicle | READ | No |
| `0x7b122c` | CVehicle::CreateReplacementAtomic | CVehicle | READ | No |
| `0x7b0fb4` | CVehicle::CreateUpgradeAtomic | CVehicle | READ | No |
| `0x7b10b0` | CVehicle::CreateUpgradeAtomic | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb06660` | — | — | — | DATA | No |
