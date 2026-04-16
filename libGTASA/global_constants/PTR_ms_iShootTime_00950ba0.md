# Global `PTR_ms_iShootTime_00950ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ba0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 07 86 00 00 00 00 00`

**Decoded Value:** `00860700`

### C-like Declaration

```c
// Global Variable: PTR_ms_iShootTime_00950ba0
// Address:  0x950ba0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 07 86 00 00 00 00 00
// Decoded value:   00860700

pointer PTR_ms_iShootTime_00950ba0 = 00860700;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a1c8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a09c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558000` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557444` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860700` | — | — | — | DATA | No |
