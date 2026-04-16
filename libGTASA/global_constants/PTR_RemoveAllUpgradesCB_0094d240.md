# Global `PTR_RemoveAllUpgradesCB_0094d240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 0f 7b 00 00 00 00 00`

**Decoded Value:** `007b0f34`

### C-like Declaration

```c
// Global Variable: PTR_RemoveAllUpgradesCB_0094d240
// Address:  0x94d240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 0f 7b 00 00 00 00 00
// Decoded value:   007b0f34

pointer PTR_RemoveAllUpgradesCB_0094d240 = 007b0f34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a59bc` | CVehicle::RemoveAllUpgrades | CVehicle | READ | No |
| `0x7a5460` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x7a56c8` | CVehicle::DeleteRwObject | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0f34` | RemoveAllUpgradesCB | — | — | DATA | No |
