# Global `PTR_m_aHitOffset_0094d0a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 ca d9 00 00 00 00 00`

**Decoded Value:** `00d9ca50`

### C-like Declaration

```c
// Global Variable: PTR_m_aHitOffset_0094d0a8
// Address:  0x94d0a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 ca d9 00 00 00 00 00
// Decoded value:   00d9ca50

pointer PTR_m_aHitOffset_0094d0a8 = 00d9ca50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6da310` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | READ | No |
| `0x65eff8` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | READ | No |
| `0x6de22c` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | READ | No |
| `0x6dc9b0` | CTaskSimpleFight::FindTargetOnGround | CTaskSimpleFight | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ca50` | — | — | — | DATA | No |
