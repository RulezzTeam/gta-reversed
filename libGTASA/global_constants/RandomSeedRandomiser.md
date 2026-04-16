# Global `RandomSeedRandomiser`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8634e8` |
| **Type** | `UInt16[8]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Coronas.cpp:2350

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 9a 69 55 ab 66 cc ef fb 25 96 aa 55 cd 98`

### C-like Declaration

```c
// Global Variable: RandomSeedRandomiser
// Address:  0x8634e8
// Type:     UInt16[8]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Coronas.cpp:2350

// Raw bytes (hex): 00 00 9a 69 55 ab 66 cc ef fb 25 96 aa 55 cd 98

UInt16[8] RandomSeedRandomiser = 0x00009a6955ab66cc;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c7bfc` | CEntity::ProcessLightsForEntity | CEntity | READ | No |
