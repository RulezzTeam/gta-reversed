# Global `PTR_StartFire_00943160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 45 5d 00 00 00 00 00`

**Decoded Value:** `005d45b0`

### C-like Declaration

```c
// Global Variable: PTR_StartFire_00943160
// Address:  0x943160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 45 5d 00 00 00 00 00
// Decoded value:   005d45b0

pointer PTR_StartFire_00943160 = 005d45b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324164` | CFireManager::StartFire | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d45b0` | CFireManager::StartFire | — | — | DATA | No |
