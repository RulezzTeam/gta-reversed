# Global `CurrentVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc728` |
| **Type** | `CCurrentVehicle` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** user.h:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentVehicle
// Address:  0xcdc728
// Type:     CCurrentVehicle
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  user.h:57


CCurrentVehicle CurrentVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b320` | — | — | DATA | No |
| `0x604d08` | CUserDisplay::Process | CUserDisplay | WRITE | No |
| `0x604d1c` | CUserDisplay::Process | CUserDisplay | WRITE | No |
| `0x604cac` | CUserDisplay::Init | CUserDisplay | WRITE | No |
