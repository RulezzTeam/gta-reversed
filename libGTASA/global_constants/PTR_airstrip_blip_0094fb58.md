# Global `PTR_airstrip_blip_0094fb58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 46 d2 00 00 00 00 00`

**Decoded Value:** `00d24624`

### C-like Declaration

```c
// Global Variable: PTR_airstrip_blip_0094fb58
// Address:  0x94fb58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 46 d2 00 00 00 00 00
// Decoded value:   00d24624

pointer PTR_airstrip_blip_0094fb58 = 00d24624;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x62313c` | CRadar::Initialise | CRadar | READ | No |
| `0x6246b4` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624764` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x624a24` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x6248e0` | CRadar::SetupAirstripBlips | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd24624` | — | — | — | DATA | No |
