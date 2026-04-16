# Global `PTR_LastRandomPedId_0094de18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 84 af 00 00 00 00 00`

**Decoded Value:** `00af8400`

### C-like Declaration

```c
// Global Variable: PTR_LastRandomPedId_0094de18
// Address:  0x94de18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 84 af 00 00 00 00 00
// Decoded value:   00af8400

pointer PTR_LastRandomPedId_0094de18 = 00af8400;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2da0` | CTheScripts::Init | CTheScripts | READ | No |
| `0x511114` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaf8400` | — | — | — | DATA | No |
