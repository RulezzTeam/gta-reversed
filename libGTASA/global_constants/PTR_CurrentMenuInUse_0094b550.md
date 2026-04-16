# Global `PTR_CurrentMenuInUse_0094b550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `62 10 d2 00 00 00 00 00`

**Decoded Value:** `00d21062`

### C-like Declaration

```c
// Global Variable: PTR_CurrentMenuInUse_0094b550
// Address:  0x94b550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 62 10 d2 00 00 00 00 00
// Decoded value:   00d21062

pointer PTR_CurrentMenuInUse_0094b550 = 00d21062;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x62193c` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x62169c` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x620f38` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620fa4` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620fb4` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x621044` | CMenuSystem::SwitchOffMenu | CMenuSystem | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd21062` | — | — | — | DATA | No |
