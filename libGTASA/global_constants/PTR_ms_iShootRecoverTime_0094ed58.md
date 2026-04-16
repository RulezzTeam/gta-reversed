# Global `PTR_ms_iShootRecoverTime_0094ed58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ed58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 07 86 00 00 00 00 00`

**Decoded Value:** `00860704`

### C-like Declaration

```c
// Global Variable: PTR_ms_iShootRecoverTime_0094ed58
// Address:  0x94ed58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 07 86 00 00 00 00 00
// Decoded value:   00860704

pointer PTR_ms_iShootRecoverTime_0094ed58 = 00860704;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a1cc` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0a0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558004` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557448` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860704` | — | — | — | DATA | No |
