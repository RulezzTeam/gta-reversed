# Global `ms_fDamageThresholdSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x844994` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Events.h:303

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: ms_fDamageThresholdSpeed
// Address:  0x844994
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Events.h:303

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float ms_fDamageThresholdSpeed = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94adb8` | — | — | DATA | No |
| `0x551c34` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | READ | No |
