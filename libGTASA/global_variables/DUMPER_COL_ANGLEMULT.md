# Global `DUMPER_COL_ANGLEMULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc14` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MonsterTruck.h:26

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `17 b7 51 39`

**Decoded Value:** `0.0002000000`

### C-like Declaration

```c
// Global Variable: DUMPER_COL_ANGLEMULT
// Address:  0x98dc14
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MonsterTruck.h:26

// Raw bytes (hex): 17 b7 51 39
// Decoded value:   0.0002000000

float DUMPER_COL_ANGLEMULT = 0.0002000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf88` | — | — | DATA | No |
| `0x770a44` | CAutomobile::GetMovingCollisionOffset | CAutomobile | READ | No |
| `0x798c40` | CMonsterTruck::PreRender | CMonsterTruck | READ | No |
| `0x770928` | CAutomobile::AddMovingCollisionSpeed | CAutomobile | READ | No |
| `0x770478` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
