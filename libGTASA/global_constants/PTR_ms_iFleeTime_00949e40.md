# Global `PTR_ms_iFleeTime_00949e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 06 86 00 00 00 00 00`

**Decoded Value:** `008606d0`

### C-like Declaration

```c
// Global Variable: PTR_ms_iFleeTime_00949e40
// Address:  0x949e40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 06 86 00 00 00 00 00
// Decoded value:   008606d0

pointer PTR_ms_iFleeTime_00949e40 = 008606d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559a34` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | READ | No |
| `0x55a040` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558b14` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | READ | No |
| `0x557888` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557000` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8606d0` | — | — | — | DATA | No |
