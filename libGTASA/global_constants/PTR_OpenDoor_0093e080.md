# Global `PTR_OpenDoor_0093e080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e080` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 0b 77 00 00 00 00 00`

**Decoded Value:** `00770b10`

### C-like Declaration

```c
// Global Variable: PTR_OpenDoor_0093e080
// Address:  0x93e080
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 0b 77 00 00 00 00 00
// Decoded value:   00770b10

pointer PTR_OpenDoor_0093e080 = 00770b10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319fa4` | CAutomobile::OpenDoor | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x770b10` | CAutomobile::OpenDoor | — | — | DATA | No |
