# Global `PlaceName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc5c0` |
| **Type** | `CPlaceName` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** user.h:52

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlaceName
// Address:  0xcdc5c0
// Type:     CPlaceName
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  user.h:52


CPlaceName PlaceName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a248` | — | — | DATA | No |
| `0x469fcc` | Menu_MapRender | — | PARAM | No |
| `0x604cc4` | CUserDisplay::Process | CUserDisplay | PARAM | No |
| `0x604c94` | CUserDisplay::Init | CUserDisplay | WRITE | No |
