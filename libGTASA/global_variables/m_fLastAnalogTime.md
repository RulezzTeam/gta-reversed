# Global `m_fLastAnalogTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21078` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MenuSystem.cpp:18

**Plate Comment:** m_fLastAnalogTime

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_fLastAnalogTime
// Address:  0xd21078
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MenuSystem.cpp:18


float m_fLastAnalogTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x621aec` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x621b38` | CMenuSystem::InputStandardMenu | CMenuSystem | WRITE | No |
| `0x621bc0` | CMenuSystem::InputStandardMenu | CMenuSystem | WRITE | No |
| `0x621d7c` | CMenuSystem::InputGridMenu | CMenuSystem | READ | No |
| `0x621dcc` | CMenuSystem::InputGridMenu | CMenuSystem | WRITE | No |
| `0x621e18` | CMenuSystem::InputGridMenu | CMenuSystem | WRITE | No |
| `0x621e70` | CMenuSystem::InputGridMenu | CMenuSystem | WRITE | No |
| `0x621eb8` | CMenuSystem::InputGridMenu | CMenuSystem | WRITE | No |
