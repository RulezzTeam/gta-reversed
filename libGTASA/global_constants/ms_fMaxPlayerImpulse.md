# Global `ms_fMaxPlayerImpulse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x844998` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Events.h:304

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 a0 41`

**Decoded Value:** `20`

### C-like Declaration

```c
// Global Variable: ms_fMaxPlayerImpulse
// Address:  0x844998
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Events.h:304

// Raw bytes (hex): 00 00 a0 41
// Decoded value:   20

float ms_fMaxPlayerImpulse = 20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd08` | — | — | DATA | No |
| `0x551cbc` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | READ | No |
