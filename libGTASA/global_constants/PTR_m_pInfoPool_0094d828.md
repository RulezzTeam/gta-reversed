# Global `PTR_m_pInfoPool_0094d828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d828` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 d8 c8 00 00 00 00 00`

**Decoded Value:** `00c8d810`

### C-like Declaration

```c
// Global Variable: PTR_m_pInfoPool_0094d828
// Address:  0x94d828
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 d8 c8 00 00 00 00 00
// Decoded value:   00c8d810

pointer PTR_m_pInfoPool_0094d828 = 00c8d810;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653d68` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | READ | No |
| `0x55f280` | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | READ | No |
| `0x55e09c` | CVehicleModelInfo::SetClump | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8d810` | — | — | — | DATA | No |
