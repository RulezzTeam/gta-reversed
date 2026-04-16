# Global `PTR_m_aFireStatus_0094d9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d9f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 20 cc 00 00 00 00 00`

**Decoded Value:** `00cc2000`

### C-like Declaration

```c
// Global Variable: PTR_m_aFireStatus_0094d9f0
// Address:  0x94d9f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 20 cc 00 00 00 00 00
// Decoded value:   00cc2000

pointer PTR_m_aFireStatus_0094d9f0 = 00cc2000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d58ec` | CCreepingFire::Update | CCreepingFire | READ | No |
| `0x5d58c4` | CCreepingFire::SetReadyToBurn | CCreepingFire | READ | No |
| `0x5d4c84` | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2000` | — | — | — | DATA | No |
