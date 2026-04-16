# Global `mod_Buoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6760` |
| **Type** | `cBuoyancy` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 224 bytes |

## Comments

**EOL Comment:** Floater.cpp:974

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mod_Buoyancy
// Address:  0xda6760
// Type:     cBuoyancy
// Size:     224 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Floater.cpp:974


cBuoyancy mod_Buoyancy;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae00` | — | — | DATA | No |
| `0x773ca4` | CAutomobile::ProcessBuoyancy | CAutomobile | PARAM | No |
| `0x782688` | CBike::ProcessBuoyancy | CBike | PARAM | No |
| `0x7a0c70` | CTrain::ProcessControl | CTrain | PARAM | No |
| `0x6980e8` | CPed::ProcessBuoyancy | CPed | PARAM | No |
| `0x337e58` | _GLOBAL__sub_I_Floater.cpp | — | PARAM | No |
| `0x7ac5b0` | CVehicle::ProcessBoatControl | CVehicle | PARAM | No |
| `0x63c9ec` | CObject::ProcessControl | CObject | PARAM | No |
