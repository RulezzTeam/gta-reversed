# Global `lastGameClockHours`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3b18` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CPlayerInfo::WorkOutEnergyFromHunger()::lastGameClockHours

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastGameClockHours
// Address:  0xcc3b18
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 lastGameClockHours;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ef5e0` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | READ | No |
| `0x5ef5ec` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | PARAM | No |
| `0x5ef608` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | PARAM | No |
