# Global `PTR_TriggerExplosion_00947a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 af 60 00 00 00 00 00`

**Decoded Value:** `0060af60`

### C-like Declaration

```c
// Global Variable: PTR_TriggerExplosion_00947a48
// Address:  0x947a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 af 60 00 00 00 00 00
// Decoded value:   0060af60

pointer PTR_TriggerExplosion_00947a48 = 0060af60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d334` | CWorld::TriggerExplosion | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60af60` | CWorld::TriggerExplosion | — | — | DATA | No |
