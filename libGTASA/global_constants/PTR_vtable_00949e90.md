# Global `PTR_vtable_00949e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 7f 93 00 00 00 00 00`

**Decoded Value:** `00937f38`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00949e90
// Address:  0x949e90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 7f 93 00 00 00 00 00
// Decoded value:   00937f38

pointer PTR_vtable_00949e90 = 00937f38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x559e34` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x550d9c` | CEventHandler::ComputeEventResponseTask | CEventHandler | READ | No |
| `0x5582b4` | CEventHandler::ComputeLowHealthResponse | CEventHandler | READ | No |
| `0x558330` | CEventHandler::ComputeReallyLowHealthResponse | CEventHandler | READ | No |
| `0x720328` | CTaskComplexDiveFromAttachedEntityAndGetUp::Clone | CTaskComplexDiveFromAttachedEntityAndGetUp | READ | No |
| `0x52883c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x678888` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937f38` | — | — | — | DATA | No |
