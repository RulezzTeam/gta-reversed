# Global `G_aComponentDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf88` |
| **Type** | `float[7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** DamageMgr.cpp:28

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 40 00 00 a0 3f cd cc 4c 40 33 33 b3 3f 00 00 20 40 33 33 33 40 00 00 00 3f`

### C-like Declaration

```c
// Global Variable: G_aComponentDamage
// Address:  0x98cf88
// Type:     float[7]
// Size:     28 bytes
// Section:  .data
// Initialized: Yes
// Comment:  DamageMgr.cpp:28

// Raw bytes (hex): 00 00 20 40 00 00 a0 3f cd cc 4c 40 33 33 b3 3f 00 00 20 40 33 33 33 40 00 00 00 3f

float[7] G_aComponentDamage = 0x000020400000a03f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd08` | — | — | DATA | No |
| `0x790cfc` | CDamageManager::ApplyDamage | CDamageManager | DATA | No |
