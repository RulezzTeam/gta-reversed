# Global `PTR_SetupUpgradesAfterLoad_00946690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946690` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 12 7b 00 00 00 00 00`

**Decoded Value:** `007b1250`

### C-like Declaration

```c
// Global Variable: PTR_SetupUpgradesAfterLoad_00946690
// Address:  0x946690
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 12 7b 00 00 00 00 00
// Decoded value:   007b1250

pointer PTR_SetupUpgradesAfterLoad_00946690 = 007b1250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32abc4` | CVehicle::SetupUpgradesAfterLoad | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b1250` | CVehicle::SetupUpgradesAfterLoad | — | — | DATA | No |
